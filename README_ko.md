# R800ZZbrowser

[English](README.md) | [Русский](README_ru.md) | [Español](README_es.md) | [ภาษาไทย](README_th.md) | [中文](README_zh.md) | [한국어](README_ko.md) | [日本語](README_ja.md)

R800ZZbrowser는 PICO 및 Meta Quest 기기를 위한 Wolvic 기반의 수정된 웹 브라우저이자 VR 비디오 플레이어입니다.

VR, AR, 패스스루, 크로마 키 합성 및 VR180 재생을 위해 Wolvic, Gecko 및 Chromium에 큰 수정이 포함되어 있습니다.

## 다운로드
https://github.com/r800zz/r800zzbrowser/releases/latest

## 공식 웹사이트
https://vr180g.com/browser/browser.php?l=kr

## YouTube 동영상
<a href="https://www.youtube.com/watch?v=TWCdwMR-2ws" target="_blank">
  <img src="./jpeg/r800zzbrowsersm.jpg\" alt=\"R800ZZbrowser youtube video" width="356" height="200" border="2"></a>

## 사진
<table>
<tr>
<td>
<a href="./jpeg/browser_a1.jpeg">
<img src="./jpeg/browser_a1.jpeg" alt="R800ZZbrowser" width="200" height="200">
</a>
</td>

<td>
<a href="./jpeg/browser_a2.jpeg">
<img src="./jpeg/browser_a2.jpeg" alt="R800ZZbrowser" width="200" height="200">
</a>
</td>
</tr>

<tr>
<td>
<a href="./jpeg/browser_a3.jpeg">
<img src="./jpeg/browser_a3.jpeg" alt="R800ZZbrowser" width="200" height="200">
</a>
</td>

<td>
<a href="./jpeg/browser_a4.jpeg">
<img src="./jpeg/browser_a4.jpeg" alt="R800ZZbrowser" width="200" height="200">
</a>
</td>

<td>
<a href="./jpeg/browser_a5.jpeg">
<img src="./jpeg/browser_a5.jpeg" alt="R800ZZbrowser" width="200" height="200">
</a>
</td>
</tr>
</table>

## 지원 기기

* PICO 4 Ultra
* PICO 4
* Meta Quest 3
* Meta Quest 3S
* Meta Quest 2

R800ZZbrowser는 독립 실행형 Android 애플리케이션이며 실행에 PC가 필요하지 않습니다.

## 브라우저 엔진

R800ZZbrowser는 두 가지 브라우저 엔진 버전으로 제공됩니다.

* Gecko
* Chromium

Gecko 버전에는 WebXR AR (`immersive-ar`) 지원을 위한 수정이 포함되어 있습니다.
Wolvic에서 원래 사용하는 Gecko는 WebXR AR을 지원하지 않습니다.

Chromium 버전에는 HTML `<select>` 요소 지원을 포함한 Wolvic Chromium 수정 사항이 포함되어 있습니다.

## 웹 엔진 소스 코드

R800ZZbrowser에서 사용하는 수정된 웹 엔진 소스 코드는 다음에서 확인할 수 있습니다.

* Gecko / GeckoView: https://github.com/r800zz/wolvic-gecko-r800zz
* Chromium: https://github.com/r800zz/wolvic-chromium

## 기능

* Wolvic 기반 VR 웹 브라우저
* Gecko 및 Chromium 브라우저 엔진
* WebXR VR 지원
* 수정된 Gecko의 실험적 WebXR AR (`immersive-ar`) 지원
* 패스스루 지원
* 크로마 키 합성
* VR180 SBS 비디오 재생
* 로컬 비디오 파일 재생
* WebGL VR 모드
* PICO의 실험적 AI 패스스루/배경 제거

## 크로마 키

R800ZZbrowser는 여러 크로마 키 모드를 지원합니다.

* 녹색
* 검정색
* 흰색
* 하늘색
* 자동 배경색 선택

크로마 키 합성을 패스스루와 함께 사용하여 선택한 배경색을 투명하게 만들 수 있습니다.

## VR180 비디오

R800ZZbrowser는 VR 비디오 플레이어로도 사용할 수 있습니다.

VR180 SBS 비디오의 경우:

1. 가능하면 비디오를 전체 화면으로 전환합니다.
2. 전체 화면을 사용할 수 없으면 브라우저 메뉴에서 `VR mode(WebGL)`을 선택합니다.
3. VR 고글 아이콘을 선택합니다.
4. `Stereo 180 Left to Right`를 선택합니다.

## WebXR AR

Gecko 버전에는 다음 지원을 추가하기 위한 큰 수정이 포함되어 있습니다.

```text
immersive-ar
```

이 구현은 실험적이며 현재 WebXR hit-test를 지원하지 않습니다.

일부 WebXR 버그가 남아 있을 수 있습니다.

## AI 패스스루

PICO 버전에는 실험적인 AI 배경 제거 기능이 포함되어 있습니다.

이 기능은 AI 이미지 세그멘테이션을 사용하여 배경을 투명하게 만들려고 합니다. 현재 실험적 기능이며 모든 상황에서 잘 작동하지 않을 수 있습니다.

## 개발

R800ZZbrowser는 Android 네이티브 애플리케이션입니다.

Unity 또는 Unreal Engine을 사용하지 않습니다.

주요 개발 언어:

* C++
* Java

## 기반

R800ZZbrowser는 Wolvic을 기반으로 하며 다음을 수정합니다.

* Wolvic
* wolvic-gecko / GeckoView
* wolvic-chromium / Chromium

수정된 Gecko 및 Chromium 구성 요소는 추가 WebXR 및 브라우저 기능을 제공하는 데 사용됩니다.

## 개발자

R800ZZ

공식 웹사이트:

https://vr180g.com/browser/browser.php?l=kr
