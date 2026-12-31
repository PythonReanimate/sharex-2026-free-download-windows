<p align="center"><img src="screenshots/logo.png" alt="ShareX 2026 logo" width="96"></p>
<h1 align="center">ShareX 22.5.0 for Windows 10 and 11 — Installer, capture modes and hotkeys</h1>
<p align="center">Free open-source screen capture, screen recorder and sharing tool for Windows with built-in OCR and an image editor</p>
<p align="center"><b>ShareX 2026 22.5.0 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-Apache-2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-22.5.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center"><b>Official download page:</b> <a href="https://getsharex.com/">getsharex.com</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_sharex-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

ShareX 2026 is the current Windows release of the open-source capture tool, version 22.5.0, published on 26 November 2026. It handles the whole chain in one window: grab a region, window, monitor or scrolling page, annotate it in the built-in editor, run OCR over it, upload it and copy the link. The same tool records the screen to MP4, GIF or WebM through FFmpeg and converts between formats.

The 22.5.0 build replaces the Windows OCR engine with PaddleOCR, which reads more than 100 languages locally without downloading language packs, and redraws the OCR window with a clickable text overlay, a paragraph mode and searchable text in the capture history. A new pixel editor covers sprite work with layers, an animation timeline, tilemaps and sprite sheet import. The image editor also gained a movable toolbar, a compact toolbar mode, window sizing to fit the image and optional auto-sizing text shapes.

Automation is what separates ShareX from a simple snipping tool. After-capture tasks can save, annotate, OCR, compress, upload, copy to clipboard, open in an editor or run a script, and hotkeys can be bound to any workflow. Uploads go to 80+ file hosts and services, including Imgur, custom S3-compatible storage or your own server. This repository covers the Windows edition: requirements, features, setup steps, screenshots and a short FAQ. What sits behind the button above comes from our own download page.

## Screenshots

![ShareX main window with the capture task list on the left and the after-capture task panel on the right](screenshots/sharex-2026-1.png)

<p align="center">
  <a href="https://software-expert.cv/download_sharex-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- Capture modes cover full screen, a single monitor, the active window, a dragged region, a lightened region with a magnifier, a scrolling web page and a fixed-size frame. Hotkeys can be set per task.
- Screen recording writes MP4, WebM, GIF or MKV through FFmpeg, with optional audio from the system or a microphone and an on-screen cursor overlay. The recorder can also stream the desktop over HTTP.
- OCR runs locally on AI-powered PaddleOCR, recognizes over 100 languages without language packs, keeps paragraph structure and outlines recognized text on the image so a click copies that region.
- The image editor supports shapes, arrows, text, blur, crop, resize, watermarks, effects and a movable toolbar. A separate pixel editor adds layers, an animation timeline, tilemaps, slices and sprite sheet export.
- After-capture workflows chain tasks automatically: save to a template folder, annotate, upload, copy the URL to the clipboard, shorten the link, open in Photoshop or run a PowerShell or Python script.
- Upload targets include Imgur, Pastebin, Dropbox, Google Drive, OneDrive, FTP, SFTP, S3-compatible buckets, custom HTTP uploaders and more than 80 other services, or you can set your own destination.
- The history window keeps every capture with thumbnails and actions for re-upload, edit, OCR, copy or delete, and 22.5.0 adds searchable text from OCR to each entry.
- Utility tools built into the same package include color picker, screen color picker, hash checker, QR code generator and reader, image combiner, video converter, DNS changer and a task scheduler for timed captures.

## How to install

1. Open the official download page and save the installer from the landing page, then run it and follow the wizard for the 64-bit Windows build.
2. Start ShareX from the tray icon. The first window offers a wizard for hotkeys, after-capture tasks and default file paths; keep the defaults or pick your own.
3. Choose a capture mode from the left task menu or press a hotkey: region, window, monitor, scrolling capture or screen recording.
4. Annotate or run OCR in the editor if needed, then let the after-capture workflow upload the file and put the link on your clipboard.
5. Open Task settings to change upload destinations, file naming, history limits and encoder options, or bind new hotkeys under Hotkey settings.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 2004 or later, Windows 11 (64-bit) | Windows 11 x64 |
| Processor | Dual-core x64 CPU, 1.8 GHz or faster | Quad-core CPU for screen recording and OCR |
| Memory (RAM) | 2 GB minimum | 8 GB for 4K recording and OCR runs |
| Disk Space | About 150 MB free for the application | SSD with room for recordings and capture history |
| Graphics | Any GPU with a DirectX 11 driver | GPU with hardware H.264/H.265 encoding |
| Other | FFmpeg is downloaded on first recording or installed separately for conversions | FFmpeg 7.x placed in the ShareX folder |

## Compatibility
- Windows 10 (2004 and newer) and Windows 11, 64-bit editions
- Windows on Arm runs the x64 build under emulation; no native ARM64 build is published
- Capture sources include monitors, windows, web pages, webcams and DirectShow audio devices
- Recording and conversion rely on FFmpeg, built with libx264, libx265, libvpx and NVENC/QSV/AMF where the GPU supports it
- Portable ZIP build keeps settings, history and captures in a local folder for USB use

## FAQ

<details>
<summary>Is ShareX really free?</summary>

Yes. ShareX is free and open source, released under the GPLv3 by the ShareX Team. There are no paid tiers, subscriptions or ads. This repository is only a reference page and does not host the official installer.

</details>

<details>
<summary>What is new in ShareX 22.5.0?</summary>

Released 26 November 2026, it replaces Windows OCR with PaddleOCR for 100+ languages, redesigns the OCR window with clickable text regions, adds searchable capture text, a new pixel editor with animation timeline and tilemaps, and editor improvements such as a movable toolbar and compact toolbar mode.

</details>

<details>
<summary>Does ShareX work offline?</summary>

Capture, annotation, OCR and local recording work without a connection. Uploading needs internet access, and FFmpeg is downloaded once if it is not already present in the ShareX folder.

</details>

<details>
<summary>Where do screenshots go by default?</summary>

By default they are saved under Documents\ShareX with subfolders for screenshots, logs and recordings. The path, file name pattern and folder structure are editable in Application settings -> Paths.

</details>

<details>
<summary>Can ShareX use my own server for uploads?</summary>

Yes. The Custom uploader lets you define a request URL, multipart or binary body, headers and the JSON or text field that holds the returned link, so a private server or an S3-compatible bucket works the same way as a public host.

</details>

<details>
<summary>Where can I download ShareX 2026 for Windows 11/10?</summary>

The official getsharex.com page offers the 22.5.0 installer and a portable download, with the GitHub release notes linked. Download the setup from there and check the .NET 8 desktop runtime requirement. Install steps and screenshots are in this guide.

</details>

<details>
<summary>ShareX does not start and mentions .NET Desktop Runtime</summary>

Install the .NET 8 Desktop Runtime (x64) from Microsoft, then run the ShareX installer again or start the app. ShareX requires .NET 8 and the runtime is not always present on older Windows installs.

</details>

<details>
<summary>Which upload destination is used by default?</summary>

The default task uploads to the destination in Task Settings → Image; the built-in defaults point to an anonymous host. Set your own S3, Imgur, FTP or custom uploader under Destinations if you do not want files leaving for a third-party host.

</details>

## Notes

Independent distribution. This repository publishes a standalone package assembled by independent maintainers. It is not an official release from any third-party vendor and is not sponsored, endorsed by, or affiliated with any trademark holder whose product name may be referenced in this documentation.

Trademarks. All product names, logos, and brands referenced in this repository are the property of their respective owners. Use of these names does not imply any endorsement.

No warranty. This build is provided on an "as is" basis, without warranty of any kind, express or implied.

<p align="center">
  <a href="https://software-expert.cv/download_sharex-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the license in the LICENSE file at the repository root. The license covers this repository's own files and does not change any rights in upstream vendor software.
