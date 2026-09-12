# R800ZZbrowser

[English](README.md) | [Русский](README_ru.md) | [Español](README_es.md) | [ภาษาไทย](README_th.md) | [中文](README_zh.md) | [한국어](README_ko.md) | [日本語](README_ja.md)

R800ZZbrowser — это модифицированный веб-браузер и VR-видеоплеер на базе Wolvic для устройств PICO и Meta Quest.

Он включает значительные изменения Wolvic, Gecko и Chromium для VR, AR, passthrough, хромакея и воспроизведения VR180.

## Скачать
https://github.com/r800zz/r800zzbrowser/releases/latest

## Официальный сайт
https://vr180g.com/browser/browser.php?l=ru

## Видео на YouTube
<a href="https://www.youtube.com/watch?v=TWCdwMR-2ws" target="_blank">
  <img src="./jpeg/r800zzbrowsersm.jpg\" alt=\"R800ZZbrowser youtube video" width="356" height="200" border="2"></a>

## Фото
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

## Поддерживаемые устройства

* PICO 4 Ultra
* PICO 4
* Meta Quest 3
* Meta Quest 3S
* Meta Quest 2

R800ZZbrowser — автономное Android-приложение, для работы которого не требуется ПК.

## Браузерные движки

R800ZZbrowser доступен с двумя браузерными движками:

* Gecko
* Chromium

Версия Gecko содержит изменения для поддержки WebXR AR (`immersive-ar`).
Оригинальный Gecko, используемый Wolvic, не поддерживает WebXR AR.

Версия Chromium содержит исправления для Wolvic Chromium, включая поддержку HTML-элементов `<select>`.

## Исходный код веб-движков

Исходный код модифицированных веб-движков, используемых R800ZZbrowser, доступен здесь:

* Gecko / GeckoView: https://github.com/r800zz/wolvic-gecko-r800zz
* Chromium: https://github.com/r800zz/wolvic-chromium

## Возможности

* VR-веб-браузер на базе Wolvic
* Браузерные движки Gecko и Chromium
* Поддержка WebXR VR
* Экспериментальная поддержка WebXR AR (`immersive-ar`) в модифицированном Gecko
* Поддержка passthrough
* Композитинг с хромакеем
* Воспроизведение VR180 SBS
* Воспроизведение локальных видеофайлов
* Режим WebGL VR
* Экспериментальное AI-удаление фона/passthrough на PICO

## Хромакей

R800ZZbrowser поддерживает несколько режимов хромакея:

* Зелёный
* Чёрный
* Белый
* Небесно-голубой
* Автоматический выбор цвета фона

Хромакей можно использовать вместе с passthrough, чтобы сделать выбранный цвет фона прозрачным.

## Видео VR180

R800ZZbrowser также можно использовать как VR-видеоплеер.

Для видео VR180 SBS:

1. По возможности переключите видео в полноэкранный режим.
2. Если полноэкранный режим недоступен, выберите `VR mode(WebGL)` в меню браузера.
3. Выберите значок VR-очков.
4. Выберите `Stereo 180 Left to Right`.

## WebXR AR

Версия Gecko содержит значительные изменения для добавления поддержки:

```text
immersive-ar
```

Эта реализация является экспериментальной и в настоящее время не поддерживает WebXR hit-test.

Некоторые ошибки WebXR могут всё ещё оставаться.

## AI Passthrough

Версия для PICO содержит экспериментальную функцию AI-удаления фона.

Эта функция пытается сделать фон прозрачным с помощью AI-сегментации изображения. Она остаётся экспериментальной и может работать не во всех ситуациях.

## Разработка

R800ZZbrowser — нативное Android-приложение.

Unity и Unreal Engine не используются.

Основные языки разработки:

* C++
* Java

## Основано на

R800ZZbrowser основан на Wolvic и содержит изменения в:

* Wolvic
* wolvic-gecko / GeckoView
* wolvic-chromium / Chromium

Модифицированные компоненты Gecko и Chromium используются для предоставления дополнительных функций WebXR и браузера.

## Разработчик

R800ZZ

Официальный сайт:

https://vr180g.com/browser/browser.php?l=ru
