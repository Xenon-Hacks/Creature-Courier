# Third-party notices

Creature Courier's own code is licensed under the PolyForm Strict License 1.0.0
(see `LICENSE`). It uses or interoperates with the components below. Licenses
must be re-verified before each release.

Exceptions: the Windows radio helper (`platforms/windows/lkl-helper/`) is
GPL-2.0-or-later and its kernel patches GPL-2.0-only, because the helper links
the Linux kernel (GPL-2.0-only) through LKL; the Linux radio helper
(`platforms/linux/radio-helper/`) is GPL-2.0-or-later too, being built with the
same helper sources; the checker
(its own repository, see `shared/pins.json` `bundled_checker`) is GPL-3.0-or-later because it links PKHeX.Core. Release packages carry its compiled build and the source zip of that version.
The bridge driver's IOCTL header is dual-licensed so the helper can include it.
These run as separate processes/drivers. Map: `LICENSES/README.md`.

| Component | How it's used | License | Source | Shipped? |
|---|---|---|---|---|
| PKHeX.Core | Legality checks, save format, encounter data and generation (the Generator), game strings (in the separate checker process). Record layout facts in `app/creature_courier/records.py` follow its documentation. | GPL-3.0 | https://github.com/kwsch/PKHeX | No: downloaded from NuGet by the app on first start, pinned in `shared/pins.json` |
| Python (CPython for Windows, standard library only; its package installer and build files are left out) | App core | PSF License (`licences/Python-LICENSE.txt`, also `LICENSE.txt` in its folder; it lists the licences of the parts CPython itself bundles) | https://www.python.org | Windows installer: yes. Ubuntu/stick: no (system Python) |
| Microsoft.Web.WebView2 (SDK, NuGet 1.0.4370.26) | Windows app window (`platforms/windows/common`) | BSD-3-Clause (`licences/Microsoft.Web.WebView2-*/`) | https://www.nuget.org/packages/Microsoft.Web.WebView2 | Yes, Windows build only (SDK DLLs; the WebView2 runtime itself is Microsoft's, installed separately) |
| .NET runtime and Windows Desktop runtime (two versions: one for the app window, one for the checker; exact versions in the folder names under `licences/`) | Runs the Windows shell and the checker (self-contained builds) | MIT, with Microsoft's third-party notices (`licences/Microsoft.NETCore.App.Runtime.win-x64-*/`, `licences/Microsoft.WindowsDesktop.App.Runtime.win-x64-*/`) | https://github.com/dotnet/runtime, https://github.com/dotnet/wpf, https://github.com/dotnet/winforms | Yes, Windows build only |
| .NET runtime for Linux (inside the checker's folder, self-contained build) | Runs the checker in the Ubuntu package | MIT, with Microsoft's third-party notices (`/usr/share/doc/creature-courier/licences/dotnet-runtime/`) | https://github.com/dotnet/runtime | Yes, Ubuntu package only |
| mingw-w64 runtime (parts linked into the radio helper and the driver switcher) | Compiler runtime of `radio/*.exe` | Public domain / Zope Public License 2.1 and others (`licences/mingw-w64-runtime-copyright.txt`) | https://www.mingw-w64.org | Yes, Windows build only |
| LKL (Linux Kernel Library) with the PCIe Wi-Fi drivers in `platforms/windows/lkl-helper/lkl.config` (mt76, iwlwifi, rtw88, rtw89, ath9k, ath10k), cfg80211, mac80211 | Windows radio helper (`radio/cc-radio-helper-x86.exe`), a separate process | GPL-2.0-only (some driver files also ISC) | https://github.com/lkl/linux at the commit in `platforms/windows/lkl-helper/build-lkl.sh`, plus `platforms/windows/lkl-helper/patches/` | Yes, Windows build only: the binary, with our helper sources and patches as `radio/lkl-helper-source.zip`. The complete corresponding source (the kernel tree at that commit, our patches, configuration and build scripts) is published beside every installer as `creature-courier-radio-helper-source-<version>.tar.xz`, made by `packaging/windows/make-source-bundle.sh` |
| linux-firmware (MediaTek MT7921 and MT7922 files) | Wi-Fi card firmware, read at run time by the radio helper | MediaTek redistribution licence (`LICENCE.mediatek`, shipped beside the files) | https://git.kernel.org/pub/scm/linux/kernel/git/firmware/linux-firmware.git | Yes, Windows build only |
| linux-firmware (files for other cards) | Wi-Fi card firmware the user's own card asks for | Each vendor's licence in linux-firmware (`WHENCE`, `LICENCE.*`) | https://gitlab.com/kernel-firmware/linux-firmware at the tag in `shared/wifi-firmware.json` | No: fetched by the user from that site, after a click on the Wi-Fi check page, and checked against the SHA-256 in `shared/wifi-firmware.json` |
| wireless-regdb (`regulatory.db`, `regulatory.db.p7s`) | Radio rules database, read at run time by the radio helper | ISC | https://git.kernel.org/pub/scm/linux/kernel/git/wens/wireless-regdb.git | Yes, Windows build only |
| "8bit Bossa" by Joth ([OpenGameArt](https://opengameart.org/content/bossa-nova)) | Default music (`web/audio/theme.ogg`) | CC0 (confirmed by the maintainer 2026-12-01) | OpenGameArt | Yes |
| Inno Setup | Builds the Windows installer | Inno Setup License (free for non-commercial use; this app is free) | https://jrsoftware.org/isinfo.php | The installer stub only |
| xUnit.net, Microsoft.NET.Test.Sdk | Tests of `platforms/windows/common` | Apache-2.0 / MIT | https://xunit.net, https://github.com/microsoft/vstest | No (tests only) |

Written for this project, not taken from a library: the AES-GCM, zstd and LZ4 code in
`app/creature_courier/` follows the public format documents (FIPS 197, NIST SP 800-38D,
RFC 8878, the LZ4 block format) and contains no third-party code.

Protocol facts for local wireless play come from public community documentation and the
maintainer's own packet captures; no code is taken from any protocol library.

Prior art credited: an earlier open-source (AGPL) PC-to-console trading tool showed this is
possible; no code is taken from it.

License compatibility: GPLv2-only code (Linux, LKL) is never combined in one
program with GPLv3 code. The Windows radio helper and the checker (its own GPL-3.0
repository, bundled as a compiled program with its source zip) are separate processes talking over IPC.
