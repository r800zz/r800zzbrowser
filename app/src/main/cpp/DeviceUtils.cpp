/* -*- Mode: C++; tab-width: 20; indent-tabs-mode: nil; c-basic-offset: 2 -*-
 * This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

#include "DeviceUtils.h"

#include <algorithm>
#include <cctype>
#include <string>
#include <sys/system_properties.h>
#include "vrb/Matrix.h"
#include "vrb/Quaternion.h"
#include "vrb/Transform.h"
#include "vrb/Vector.h"
#include "vrb/VertexArray.h"

namespace crow {

namespace {

struct Headset {
  device::DeviceType type = device::UnknownType;
  bool pico = false;
  bool meta = false;
};

std::string AndroidProperty(const char* name) {
  char value[PROP_VALUE_MAX] = {};
  __system_property_get(name, value);
  std::string lower(value);
  std::transform(lower.begin(), lower.end(), lower.begin(), [](unsigned char c) {
    return static_cast<char>(std::tolower(c));
  });
  return lower;
}

const Headset& GetHeadset() {
  static const Headset headset = [] {
    const auto model = AndroidProperty("ro.product.model");
    const auto picoModel = AndroidProperty("sys.pxr.product.name");
    const auto vendor = AndroidProperty("ro.product.manufacturer") + " " + AndroidProperty("ro.product.brand");
    const auto names = model + " " + picoModel + " " + AndroidProperty("ro.product.vendor.model");
    const auto contains = [&](const char* name) { return names.find(name) != std::string::npos; };
    Headset result;
    result.pico = !picoModel.empty() || contains("pico") || contains("a8110") || contains("a9210")
        || vendor.find("pico") != std::string::npos;
    result.meta = !result.pico && (contains("quest") || vendor.find("oculus") != std::string::npos
        || vendor.find("meta") != std::string::npos);
    if (result.pico) {
      if (contains("neo3") || contains("neo 3")) result.type = device::PicoNeo3;
      else if (contains("a9210") || contains("pico 4 ultra") || contains("pico4u")) result.type = device::Pico4U;
      else if (contains("a8110") || contains("pico 4") || contains("pico4")) result.type = device::Pico4x;
    } else if (result.meta) {
      if (contains("quest pro")) result.type = device::MetaQuestPro;
      else if (contains("quest 3")) result.type = device::MetaQuest3;
      else if (contains("quest 2")) result.type = device::OculusQuest2;
      else if (contains("quest")) result.type = device::OculusQuest;
    }
    VRB_LOG("OpenXR headset: %s, PICO=%d, Meta=%d", names.c_str(), result.pico, result.meta);
    return result;
  }();
  return headset;
}

} // namespace

vrb::Matrix
DeviceUtils::CalculateReorientationMatrix(const vrb::Matrix& aHeadTransform, const vrb::Vector& aHeightPosition) {
  return CalculateReorientationMatrixWithThreshold(aHeadTransform, aHeightPosition, 0.2f, 0.5f, 0.35f);
}

vrb::Matrix
DeviceUtils::CalculateReorientationMatrixOnHeadLock(const vrb::Matrix& aHeadTransform, const vrb::Vector& aHeightPosition) {
  return CalculateReorientationMatrixWithThreshold(aHeadTransform, aHeightPosition, 0.0f, 0.0f, 0.0f);
}

// CAUTION: using Euler angles is dangerous because they could cause gimbal lock issues.
vrb::Matrix
DeviceUtils::CalculateReorientationMatrixWithThreshold(const vrb::Matrix& aHeadTransform, const vrb::Vector& aHeightPosition, const float kPitchUpThreshold, const float kPitchDownThreshold, const float kRollThreshold) {
  float rx, ry, rz;
  vrb::Quaternion quat(aHeadTransform);
  quat.ToEulerAngles(rx, ry, rz);

  // Use some thresholds to use default roll and yaw values when the rotation is not enough.
  // This makes easier setting a default orientation easier for the user.
  if (rx > 0 && rx < kPitchDownThreshold) {
    rx = 0.0f;
  } else if (rx < 0 && fabsf(rx) < kPitchUpThreshold) {
    rx = 0.0f;
  } else {
    rx -= 0.05f; // It feels better with some extra margin
  }

  if (fabsf(rz) < kRollThreshold) {
    rz = 0.0f;
  }

  if (rx == 0.0f && rz == 0.0f) {
    return vrb::Matrix::Identity();
  }

  quat.SetFromEulerAngles(rx, ry, rz);
  vrb::Matrix result = vrb::Matrix::Rotation(quat.Inverse());

  // Rotate UI reorientation matrix from origin so user height translation doesn't affect the sphere.
  result.PreMultiplyInPlace(vrb::Matrix::Position(aHeightPosition));
  result.PostMultiplyInPlace(vrb::Matrix::Position(-aHeightPosition));

  return result;

}

vrb::Matrix
DeviceUtils::CalculateReorientationMatrixWithoutRoll(const vrb::Matrix& transform, const vrb::Vector& aHeightPosition) {
  auto forward = -transform.MultiplyDirection(vrb::Vector(0.0f, 0.0f, -1.0f));
  // Project forward on the XZ plane to compute a roll-free right vector. Then use the cross product
  // to compute the actual up vector. Rebuild the rotation matrix with up, right, forward vectors.
  auto forwardProjected = vrb::Vector(forward.x(), 0, forward.z()).Normalize();
  auto right = vrb::Vector(0,1,0).Cross(forwardProjected).Normalize();
  auto up = forward.Cross(right);

  auto result = vrb::Matrix(right.x(), right.y(), right.z(), 0.0f,
                            up.x(), up.y(), up.z(), 0.0f,
                            forward.x(), forward.y(), forward.z(), 0.0f,
                            0.0f, 0.0f, 0.0f, 1.0f);

  // Rotate UI reorientation matrix from origin so user height translation doesn't affect the sphere.
  result.PreMultiplyInPlace(vrb::Matrix::Position(aHeightPosition));
  result.PostMultiplyInPlace(vrb::Matrix::Position(-aHeightPosition));

  return result;
}

void DeviceUtils::GetTargetImmersiveSize(const uint32_t aRequestedWidth,
                                         const uint32_t aRequestedHeight,
                                         const uint32_t aRecommendedWidth,
                                         const uint32_t aRecommendedHeight,
                                         const uint32_t aMaxWidth, const uint32_t aMaxHeight,
                                         uint32_t& aTargetWidth, uint32_t& aTargetHeight) {
  const uint32_t minWidth = aRecommendedWidth / 2;
  const uint32_t minHeight = aRecommendedHeight / 2;
  aTargetWidth = (uint32_t) fmaxf(fminf(aRequestedWidth, aMaxWidth), minWidth);
  aTargetHeight = (uint32_t) fmaxf(fminf(aRequestedHeight, aMaxHeight), minHeight);
}

vrb::GeometryPtr DeviceUtils::GetSphereGeometry(vrb::CreationContextPtr& context, uint32_t resolution, float radius)
{
    vrb::VertexArrayPtr array = vrb::VertexArray::Create(context);
    vrb::GeometryPtr geometry = vrb::Geometry::Create(context);
    vrb::TransformPtr transform = vrb::Transform::Create(context);
    std::vector<int> indices;

    int rings = (int) resolution;
    int sectors = (int) resolution;
    float const R = 1.0f / ((float) rings - 1.0f);
    float const S = 1.0f / ((float) sectors - 1.0f);

    for (int r = 0; r < rings; r++) {
        for (int s = 0; s < sectors; s++) {
            float const y = sinf(- (float) M_PI_2 + (float) M_PI * (float) r * R);
            float const x = cosf(2.0f * (float) M_PI * (float) s * S) * sinf(M_PI * (float) r * R);
            float const z = sinf(2.0f * (float) M_PI * (float) s * S) * sinf(M_PI * (float) r * R);
            array->AppendVertex(vrb::Vector(x * radius, y * radius, z * radius));
            array->AppendNormal(vrb::Vector(x, y, z).Normalize());
            array->AppendUV(vrb::Vector((float)s * S, (float)r * R, 0.0));
        }
    }

    geometry->SetVertexArray(array);

    for (int r = 0; r < rings; r++) {
        for (int s = 0; s < sectors; s++) {
            if (r != 0) {
                indices.push_back(r * sectors + s);
                indices.push_back((r + 1) * sectors + s);
                indices.push_back(r * sectors + (s + 1));
                geometry->AddFace(indices, indices, indices);
                indices.clear();
            }

            if (r != rings - 1) {
                indices.push_back(r * sectors + (s + 1));
                indices.push_back((r + 1) * sectors + s);
                indices.push_back((r + 1) * sectors + (s + 1));
                geometry->AddFace(indices, indices, indices);
                indices.clear();
            }
        }
    }

    return std::move(geometry);
}

device::DeviceType DeviceUtils::GetDeviceTypeFromSystem() {
  return GetHeadset().type;
}

bool DeviceUtils::IsPico() { return GetHeadset().pico; }
bool DeviceUtils::IsMeta() { return GetHeadset().meta; }

} // namespace crow
