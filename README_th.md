# R800ZZbrowser

[English](README.md) | [Русский](README_ru.md) | [Español](README_es.md) | [ภาษาไทย](README_th.md) | [中文](README_zh.md) | [한국어](README_ko.md) | [日本語](README_ja.md)

R800ZZbrowser คือเว็บเบราว์เซอร์และเครื่องเล่นวิดีโอ VR ที่ดัดแปลงจาก Wolvic สำหรับอุปกรณ์ PICO และ Meta Quest

มีการปรับแก้ Wolvic, Gecko และ Chromium อย่างมากเพื่อรองรับ VR, AR, passthrough, การคอมโพสิตแบบ chroma key และการเล่น VR180

## ดาวน์โหลด
https://github.com/r800zz/r800zzbrowser/releases/latest

## เว็บไซต์อย่างเป็นทางการ
https://vr180g.com/browser/browser.php?l=th

## วิดีโอ YouTube
<a href="https://www.youtube.com/watch?v=TWCdwMR-2ws" target="_blank">
  <img src="./jpeg/r800zzbrowsersm.jpg\" alt=\"R800ZZbrowser youtube video" width="356" height="200" border="2"></a>

## รูปภาพ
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

## อุปกรณ์ที่รองรับ

* PICO 4 Ultra
* PICO 4
* Meta Quest 3
* Meta Quest 3S
* Meta Quest 2

R800ZZbrowser เป็นแอป Android แบบสแตนด์อโลนและไม่จำเป็นต้องใช้พีซีในการทำงาน

## เอนจินเบราว์เซอร์

R800ZZbrowser มีให้เลือกใช้เอนจินเบราว์เซอร์ 2 แบบ:

* Gecko
* Chromium

เวอร์ชัน Gecko มีการดัดแปลงเพื่อรองรับ WebXR AR (`immersive-ar`)
Gecko ดั้งเดิมที่ Wolvic ใช้ไม่รองรับ WebXR AR

เวอร์ชัน Chromium มีการแก้ไข Wolvic Chromium รวมถึงการรองรับองค์ประกอบ HTML `<select>`

## ซอร์สโค้ดของเว็บเอนจิน

ซอร์สโค้ดเว็บเอนจินที่ดัดแปลงและใช้ใน R800ZZbrowser มีอยู่ที่นี่:

* Gecko / GeckoView: https://github.com/r800zz/wolvic-gecko-r800zz
* Chromium: https://github.com/r800zz/wolvic-chromium

## คุณสมบัติ

* เว็บเบราว์เซอร์ VR ที่ใช้ Wolvic
* เอนจินเบราว์เซอร์ Gecko และ Chromium
* รองรับ WebXR VR
* รองรับ WebXR AR (`immersive-ar`) แบบทดลองใน Gecko ที่ดัดแปลง
* รองรับ passthrough
* การคอมโพสิตแบบ chroma key
* เล่นวิดีโอ VR180 SBS
* เล่นไฟล์วิดีโอในเครื่อง
* โหมด WebGL VR
* AI passthrough/การลบพื้นหลังแบบทดลองบน PICO

## Chroma Key

R800ZZbrowser รองรับโหมด chroma key หลายแบบ:

* สีเขียว
* สีดำ
* สีขาว
* สีฟ้า
* เลือกสีพื้นหลังอัตโนมัติ

สามารถใช้ chroma key ร่วมกับ passthrough เพื่อทำให้สีพื้นหลังที่เลือกโปร่งใสได้

## วิดีโอ VR180

R800ZZbrowser สามารถใช้เป็นเครื่องเล่นวิดีโอ VR ได้เช่นกัน

สำหรับวิดีโอ VR180 SBS:

1. เปลี่ยนวิดีโอเป็นแบบเต็มหน้าจอถ้าเป็นไปได้
2. หากใช้โหมดเต็มหน้าจอไม่ได้ ให้เลือก `VR mode(WebGL)` จากเมนูเบราว์เซอร์
3. เลือกไอคอนแว่น VR
4. เลือก `Stereo 180 Left to Right`

## WebXR AR

เวอร์ชัน Gecko มีการปรับแก้ครั้งใหญ่เพื่อเพิ่มการรองรับ:

```text
immersive-ar
```

การใช้งานนี้ยังเป็นแบบทดลองและปัจจุบันยังไม่รองรับ WebXR hit-test

อาจยังมีบั๊กของ WebXR เหลืออยู่บางส่วน

## AI Passthrough

เวอร์ชัน PICO มีฟังก์ชันลบพื้นหลังด้วย AI แบบทดลอง

ฟังก์ชันนี้พยายามทำให้พื้นหลังโปร่งใสโดยใช้ AI image segmentation ปัจจุบันยังเป็นฟังก์ชันทดลองและอาจทำงานได้ไม่ดีในทุกสถานการณ์

## การพัฒนา

R800ZZbrowser เป็นแอป Android แบบเนทีฟ

ไม่ได้ใช้ Unity หรือ Unreal Engine

ภาษาหลักที่ใช้พัฒนา:

* C++
* Java

## พัฒนาต่อยอดจาก

R800ZZbrowser พัฒนาบนพื้นฐานของ Wolvic และมีการปรับแก้:

* Wolvic
* wolvic-gecko / GeckoView
* wolvic-chromium / Chromium

คอมโพเนนต์ Gecko และ Chromium ที่ดัดแปลงถูกใช้เพื่อเพิ่มฟังก์ชัน WebXR และฟังก์ชันของเบราว์เซอร์

## ผู้พัฒนา

R800ZZ

เว็บไซต์อย่างเป็นทางการ:

https://vr180g.com/browser/browser.php?l=th
