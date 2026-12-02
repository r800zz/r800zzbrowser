# For more information about using CMake with Android Studio, read the
# documentation: https://d.android.com/studio/projects/add-native-code.html

# Sets the minimum version of CMake required to build the native library.

cmake_minimum_required(VERSION 3.4.1)
project(r800zzbrowser)
set(CMAKE_CXX_STANDARD 17)

# Creates and names a library, sets it as either STATIC
# or SHARED, and provides the relative paths to its source code.
# You can define multiple libraries, and CMake builds them for you.
# Gradle automatically packages shared libraries with your APK.

add_subdirectory(src/main/cpp/vrb/src)

add_library( # Sets the name of the library.
             native-lib

             # Sets the library as a shared library.
             SHARED

             # Provides a relative path to your source file(s).
             src/main/cpp/BrowserWorld.cpp
             src/main/cpp/Cylinder.cpp
             src/main/cpp/Controller.cpp
             src/main/cpp/ControllerContainer.cpp
             src/main/cpp/DeviceUtils.cpp
             src/main/cpp/ElbowModel.cpp
             src/main/cpp/FadeAnimation.cpp
             src/main/cpp/HandMeshRenderer.cpp
             src/main/cpp/Quad.cpp
             src/main/cpp/EngineSurfaceTexture.cpp
             src/main/cpp/ExternalBlitter.cpp
             src/main/cpp/LayerBlitter.cpp
             src/main/cpp/ExternalVR.cpp
             src/main/cpp/GestureDelegate.cpp
             src/main/cpp/JNIUtil.cpp
             src/main/cpp/OneEuroFilter.cpp
             src/main/cpp/Pointer.cpp
             src/main/cpp/Skybox.cpp
             src/main/cpp/SplashAnimation.cpp
             src/main/cpp/TrackedKeyboardRenderer.cpp
             src/main/cpp/VRBrowser.cpp
             src/main/cpp/VRVideo.cpp
             src/main/cpp/VRLayer.cpp
             src/main/cpp/VRLayerNode.cpp
             src/main/cpp/Widget.cpp
             src/main/cpp/WidgetBorder.cpp
             src/main/cpp/WidgetMover.cpp
             src/main/cpp/WidgetPlacement.cpp
             src/main/cpp/WidgetResizer.cpp
           )

target_sources(native-lib PRIVATE
    src/main/cpp/native-lib.cpp
    src/main/cpp/BrowserEGLContext.cpp
    src/openxr/cpp/DeviceDelegateOpenXR.cpp
    src/openxr/cpp/OpenXRSwapChain.cpp
    src/openxr/cpp/OpenXRLayers.cpp
    src/openxr/cpp/OpenXRGestureManager.cpp
    src/openxr/cpp/OpenXRInput.cpp
    src/openxr/cpp/OpenXRInputSource.cpp
    src/openxr/cpp/OpenXRActionSet.cpp
    src/openxr/cpp/OpenXRExtensions.cpp
    src/openxr/cpp/OpenXRPassthroughStrategy.cpp
)
target_include_directories(native-lib PRIVATE src/openxr/cpp)
target_compile_definitions(native-lib PRIVATE OPENXR XR_USE_PLATFORM_ANDROID XR_USE_GRAPHICS_API_OPENGL_ES)

find_package(OpenXR REQUIRED CONFIG)
include(AndroidNdkModules)
android_ndk_import_module_native_app_glue()
target_link_libraries(native-lib PRIVATE OpenXR::openxr_loader native_app_glue)
target_link_options(native-lib PRIVATE "-Wl,-u,ANativeActivity_onCreate")

find_library(log-lib log)
find_library(android-lib android)

# Add dependency on tinygltf library, which is used to load hand models
# from .glb assets. Since it is only a single C++ source and header,
# we include them as native-lib's own build sources.
add_definitions(-DTINYGLTF_ANDROID_LOAD_FROM_ASSETS)
target_sources(native-lib PUBLIC
    ${CMAKE_SOURCE_DIR}/../app/src/main/cpp/tinygltf/tiny_gltf.cc)
include_directories(
    ${CMAKE_SOURCE_DIR}/../app/src/main/cpp/tinygltf)

# Add dependency on KTX-Software
# The browser uploads KTX textures through OpenGL and uses the bundled format tables.
set(KTX_FEATURE_VK_UPLOAD OFF)
set(CMAKE_DISABLE_FIND_PACKAGE_Vulkan TRUE)
add_subdirectory(${CMAKE_SOURCE_DIR}/src/main/cpp/KTX-Software)
unset(CMAKE_DISABLE_FIND_PACKAGE_Vulkan)
target_link_options(ktx PRIVATE "-Wl,-z,max-page-size=16384")
target_link_options(ktx_read PRIVATE "-Wl,-z,max-page-size=16384")
target_link_libraries(native-lib PRIVATE ktx_read)
target_include_directories(native-lib PRIVATE ${CMAKE_SOURCE_DIR}/src/main/cpp/KTX-Software/include)

# Specifies libraries CMake should link to your target library. You
# can link multiple libraries, such as libraries you define in this
# build script, prebuilt third-party libraries, or system libraries.

target_link_libraries( # Specifies the target library.
                       native-lib PRIVATE
                       vrb

                       # Links the target library to the log library
                       # included in the NDK.
                       ${log-lib}
                       ${android-lib}
                       EGL
                       GLESv3
                      )
target_link_options(native-lib PRIVATE "-Wl,-z,max-page-size=16384")
