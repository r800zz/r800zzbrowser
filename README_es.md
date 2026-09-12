# R800ZZbrowser

[English](README.md) | [Русский](README_ru.md) | [Español](README_es.md) | [ภาษาไทย](README_th.md) | [中文](README_zh.md) | [한국어](README_ko.md) | [日本語](README_ja.md)

R800ZZbrowser es un navegador web y reproductor de vídeo VR modificado, basado en Wolvic, para dispositivos PICO y Meta Quest.

Incluye modificaciones importantes en Wolvic, Gecko y Chromium para VR, AR, passthrough, composición por chroma key y reproducción VR180.

## Descargar
https://github.com/r800zz/r800zzbrowser/releases/latest

## Sitio web oficial
https://vr180g.com/browser/browser.php?l=es

## Vídeo de YouTube
<a href="https://www.youtube.com/watch?v=TWCdwMR-2ws" target="_blank">
  <img src="./jpeg/r800zzbrowsersm.jpg\" alt=\"R800ZZbrowser youtube video" width="356" height="200" border="2"></a>

## Fotos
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

## Dispositivos compatibles

* PICO 4 Ultra
* PICO 4
* Meta Quest 3
* Meta Quest 3S
* Meta Quest 2

R800ZZbrowser es una aplicación Android independiente y no necesita un PC para funcionar.

## Motores del navegador

R800ZZbrowser está disponible con dos motores de navegador:

* Gecko
* Chromium

La versión Gecko incluye modificaciones para WebXR AR (`immersive-ar`).
El Gecko original utilizado por Wolvic no es compatible con WebXR AR.

La versión Chromium incluye correcciones para Wolvic Chromium, incluida la compatibilidad con elementos HTML `<select>`.

## Código fuente de los motores web

El código fuente modificado de los motores web utilizados por R800ZZbrowser está disponible aquí:

* Gecko / GeckoView: https://github.com/r800zz/wolvic-gecko-r800zz
* Chromium: https://github.com/r800zz/wolvic-chromium

## Funciones

* Navegador web VR basado en Wolvic
* Motores de navegador Gecko y Chromium
* Compatibilidad con WebXR VR
* Compatibilidad experimental con WebXR AR (`immersive-ar`) en Gecko modificado
* Compatibilidad con passthrough
* Composición por chroma key
* Reproducción de vídeo VR180 SBS
* Reproducción de archivos de vídeo locales
* Modo WebGL VR
* Eliminación experimental de fondo/passthrough mediante IA en PICO

## Chroma Key

R800ZZbrowser admite varios modos de chroma key:

* Verde
* Negro
* Blanco
* Azul cielo
* Selección automática del color de fondo

La composición por chroma key puede utilizarse junto con passthrough para hacer transparente el color de fondo seleccionado.

## Vídeo VR180

R800ZZbrowser también puede utilizarse como reproductor de vídeo VR.

Para vídeo VR180 SBS:

1. Cambie el vídeo a pantalla completa si es posible.
2. Si la pantalla completa no está disponible, seleccione `VR mode(WebGL)` en el menú del navegador.
3. Seleccione el icono de las gafas VR.
4. Seleccione `Stereo 180 Left to Right`.

## WebXR AR

La versión Gecko contiene modificaciones importantes para añadir compatibilidad con:

```text
immersive-ar
```

Esta implementación es experimental y actualmente no admite WebXR hit-test.

Es posible que aún queden algunos errores de WebXR.

## AI Passthrough

La versión para PICO incluye una función experimental de eliminación de fondo mediante IA.

Esta función intenta hacer transparente el fondo mediante segmentación de imagen con IA. Actualmente es experimental y puede no funcionar bien en todas las situaciones.

## Desarrollo

R800ZZbrowser es una aplicación Android nativa.

No utiliza Unity ni Unreal Engine.

Principales lenguajes de desarrollo:

* C++
* Java

## Basado en

R800ZZbrowser está basado en Wolvic e incluye modificaciones en:

* Wolvic
* wolvic-gecko / GeckoView
* wolvic-chromium / Chromium

Los componentes modificados de Gecko y Chromium se utilizan para proporcionar funciones adicionales de WebXR y del navegador.

## Desarrollador

R800ZZ

Sitio web oficial:

https://vr180g.com/browser/browser.php?l=es
