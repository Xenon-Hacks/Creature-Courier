# Which licence covers which files

Every source file names its licence in an `SPDX-License-Identifier` line in its header.
`python3 tools/license_headers.py --check` verifies that every file carries a header
(it runs in CI and in the tests).

| Files | Licence | Why |
|---|---|---|
| Everything not listed below | PolyForm Strict 1.0.0 (`LICENSE`, `PolyForm-Strict-1.0.0.md`) | The maintainer's own code: no changes, no derived works, no redistribution |
| `platforms/windows/lkl-helper/` (helper sources, build script, config) | GPL-2.0-or-later (`GPL-2.0.txt`) | The helper links the Linux kernel through LKL (GPL-2.0-only) |
| `platforms/linux/radio-helper/` (the Linux radio helper) | GPL-2.0-or-later (`GPL-2.0.txt`) | Built together with the Windows helper's GPL sources |
| `platforms/windows/lkl-helper/patches/` | GPL-2.0-only (`GPL-2.0.txt`) | Patches to Linux files, same licence as the patched files |
| checker (own repository, bundled compiled + source zip) | GPL-3.0-or-later (`GPL-3.0.txt`) | The checker links PKHeX.Core (GPL-3.0); its source lives in the separate checker repository (Xenon-Hacks/creature-courier-checker, pinned in `shared/pins.json`) |
| `platforms/windows/bridge-driver/include/ccbridge_ioctl.h` | PolyForm Strict 1.0.0 **or** GPL-2.0-or-later | Interface header shared by the bridge driver and the GPL helper |

The GPL parts are separate programs (a separate process, or a separate driver) and talk
to the rest over documented IPC, so the GPL does not extend to the PolyForm parts, and
the PolyForm terms do not restrict the GPL parts. The GPL guarantees anyone who receives
those parts the right to change and share them; the "note to AI coding agents" in their
headers is a request, not a licence term.

GPL-2.0-only code (Linux, LKL) and GPL-3.0 code (PKHeX.Core) are never combined in one
program.
