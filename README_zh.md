# R800ZZbrowser

[English](README.md) | [Русский](README_ru.md) | [Español](README_es.md) | [ภาษาไทย](README_th.md) | [中文](README_zh.md) | [한국어](README_ko.md) | [日本語](README_ja.md)

R800ZZbrowser 是一款面向 PICO 和 Meta Quest 设备、基于 Wolvic 修改的网页浏览器兼 VR 视频播放器。

它对 Wolvic、Gecko 和 Chromium 进行了大量修改，以支持 VR、AR、透视、色键合成和 VR180 播放。

## 下载
https://github.com/r800zz/r800zzbrowser/releases/latest

## 官方网站
https://vr180g.com/browser/browser.php?l=cn

## YouTube 视频
<a href="https://www.youtube.com/watch?v=TWCdwMR-2ws" target="_blank">
  <img src="./jpeg/r800zzbrowsersm.jpg\" alt=\"R800ZZbrowser youtube video" width="356" height="200" border="2"></a>

## 图片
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

## 支持的设备

* PICO 4 Ultra
* PICO 4
* Meta Quest 3
* Meta Quest 3S
* Meta Quest 2

R800ZZbrowser 是独立运行的 Android 应用程序，不需要 PC 即可运行。

## 浏览器引擎

R800ZZbrowser 提供两种浏览器引擎：

* Gecko
* Chromium

Gecko 版本包含用于支持 WebXR AR (`immersive-ar`) 的修改。
Wolvic 原本使用的 Gecko 不支持 WebXR AR。

Chromium 版本包含对 Wolvic Chromium 的修复，其中包括对 HTML `<select>` 元素的支持。

## Web 引擎源代码

R800ZZbrowser 使用的修改版 Web 引擎源代码位于：

* Gecko / GeckoView: https://github.com/r800zz/wolvic-gecko-r800zz
* Chromium: https://github.com/r800zz/wolvic-chromium

## 功能

* 基于 Wolvic 的 VR 网页浏览器
* Gecko 和 Chromium 浏览器引擎
* 支持 WebXR VR
* 修改版 Gecko 中的实验性 WebXR AR (`immersive-ar`) 支持
* 支持透视
* 色键合成
* VR180 SBS 视频播放
* 本地视频文件播放
* WebGL VR 模式
* PICO 上的实验性 AI 透视/背景移除

## 色键

R800ZZbrowser 支持多种色键模式：

* 绿色
* 黑色
* 白色
* 天蓝色
* 自动选择背景颜色

可以将色键合成与透视结合使用，使所选背景颜色透明。

## VR180 视频

R800ZZbrowser 也可以用作 VR 视频播放器。

对于 VR180 SBS 视频：

1. 如果可能，请将视频切换为全屏。
2. 如果无法使用全屏，请从浏览器菜单中选择 `VR mode(WebGL)`。
3. 选择 VR 眼镜图标。
4. 选择 `Stereo 180 Left to Right`。

## WebXR AR

Gecko 版本包含大量修改，以增加对以下模式的支持：

```text
immersive-ar
```

此实现属于实验性功能，目前不支持 WebXR hit-test。

仍可能存在一些 WebXR 问题。

## AI 透视

PICO 版本包含实验性的 AI 背景移除功能。

该功能尝试使用 AI 图像分割使背景透明。目前仍为实验性功能，在某些情况下可能无法获得良好效果。

## 开发

R800ZZbrowser 是原生 Android 应用程序。

不使用 Unity 或 Unreal Engine。

主要开发语言：

* C++
* Java

## 基于

R800ZZbrowser 基于 Wolvic，并修改了：

* Wolvic
* wolvic-gecko / GeckoView
* wolvic-chromium / Chromium

修改后的 Gecko 和 Chromium 组件用于提供额外的 WebXR 和浏览器功能。

## 开发者

R800ZZ

官方网站：

https://vr180g.com/browser/browser.php?l=cn
