# R800ZZbrowser

[English](README.md) | [Русский](README_ru.md) | [Español](README_es.md) | [ภาษาไทย](README_th.md) | [中文](README_zh.md) | [한국어](README_ko.md) | [日本語](README_ja.md)

R800ZZbrowser は、PICO および Meta Quest デバイス向けの、Wolvic をベースに改造した Web ブラウザ兼 VR 動画プレイヤーです。

VR、AR、パススルー、クロマキー合成、VR180 再生のために、Wolvic、Gecko、Chromium に大幅な変更を加えています。

## ダウンロード
https://github.com/r800zz/r800zzbrowser/releases/latest

## 公式サイト
https://vr180g.com/browser/browser.php?l=jp

## YouTube 動画
<a href="https://www.youtube.com/watch?v=TWCdwMR-2ws" target="_blank">
  <img src="./jpeg/r800zzbrowsersm.jpg\" alt=\"R800ZZbrowser youtube video" width="356" height="200" border="2"></a>

## 写真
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

## 対応デバイス

* PICO 4 Ultra
* PICO 4
* Meta Quest 3
* Meta Quest 3S
* Meta Quest 2

R800ZZbrowser はスタンドアロンの Android アプリケーションで、実行に PC は必要ありません。

## ブラウザエンジン

R800ZZbrowser には2種類のブラウザエンジン版があります。

* Gecko
* Chromium

Gecko 版には WebXR AR (`immersive-ar`) 対応のための改造が含まれています。
Wolvic が元々使用している Gecko は WebXR AR に対応していません。

Chromium 版には、HTML の `<select>` 要素対応を含む Wolvic Chromium の修正が含まれています。

## Web エンジンのソースコード

R800ZZbrowser で使用している改造版 Web エンジンのソースコードはこちらです。

* Gecko / GeckoView: https://github.com/r800zz/wolvic-gecko-r800zz
* Chromium: https://github.com/r800zz/wolvic-chromium

## 機能

* Wolvic ベースの VR Web ブラウザ
* Gecko / Chromium ブラウザエンジン
* WebXR VR 対応
* 改造版 Gecko による実験的 WebXR AR (`immersive-ar`) 対応
* パススルー対応
* クロマキー合成
* VR180 SBS 動画再生
* ローカル動画ファイル再生
* WebGL VR モード
* PICO での実験的 AI パススルー／背景除去

## クロマキー

R800ZZbrowser は複数のクロマキーモードに対応しています。

* 緑
* 黒
* 白
* 空色
* 背景色の自動選択

クロマキー合成とパススルーを組み合わせることで、選択した背景色を透明にできます。

## VR180 動画

R800ZZbrowser は VR 動画プレイヤーとしても使用できます。

VR180 SBS 動画の場合：

1. 可能であれば動画を全画面表示にします。
2. 全画面表示できない場合は、ブラウザメニューから `VR mode(WebGL)` を選択します。
3. VR ゴーグルのアイコンを選択します。
4. `Stereo 180 Left to Right` を選択します。

## WebXR AR

Gecko 版には、以下への対応を追加するための大幅な変更が含まれています。

```text
immersive-ar
```

この実装は実験的で、現在 WebXR hit-test には対応していません。

WebXR の不具合が残っている可能性があります。

## AI パススルー

PICO 版には実験的な AI 背景除去機能が含まれています。

この機能は AI 画像セグメンテーションを使用して背景を透明にしようとします。現在は実験的な機能であり、すべての状況で良好に動作するとは限りません。

## 開発

R800ZZbrowser は Android ネイティブアプリケーションです。

Unity や Unreal Engine は使用していません。

主な開発言語：

* C++
* Java

## ベース

R800ZZbrowser は Wolvic をベースにしており、以下に変更を加えています。

* Wolvic
* wolvic-gecko / GeckoView
* wolvic-chromium / Chromium

改造した Gecko および Chromium コンポーネントを使用して、追加の WebXR 機能およびブラウザ機能を提供しています。

## 開発者

R800ZZ

公式サイト：

https://vr180g.com/browser/browser.php?l=jp
