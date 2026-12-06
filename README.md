# Creature Courier

A free, self-hosted PC tool that trades with your own, unmodified console over
local wireless. It runs a local web UI on `127.0.0.1` and ships three ways from
one code base: an Ubuntu application, a USB mini-OS stick, and a native Windows
app.

> Not affiliated with, endorsed or sponsored by any game publisher or console maker.
> No game files, keys, saves or copyrighted assets are included. Full features
> need files you own, linked on the **My files** page; without them the app runs
> in a reduced mode.

## Free, always

Creature Courier is free and always will be. If you paid anyone for it, you
were scammed: ask for your money back.

## Lawful use only

I do not condone piracy. Use of this tool requires your own legitimate backups,
as allowed by Section 117 of the U.S. Copyright Act (17 U.S.C. § 117), and is
prohibited for anyone who violates that law. Full notice: [LEGAL.md](LEGAL.md).

## Status

Not released yet. The Windows app is feature-complete and in testing: My files,
Boxes, release and put back, Legality report, Generator, Records, event gifts,
trading with your own console, nine languages. The Ubuntu application and the USB
stick share the same core and are finished after the Windows release.

## Run from source (Ubuntu 22.04+)

```sh
sudo apt install python3 iw
cd app && python3 -m creature_courier --open
```

Standard library only; no pip packages.

## Build the Ubuntu package

```sh
packaging/ubuntu/build-deb.sh          # -> dist/creature-courier_<version>_all.deb
sudo apt install ./dist/creature-courier_*_all.deb
```

## Development

```sh
git config core.hooksPath .githooks    # enables the commit guard
python3 -m unittest discover -s tests
```

The commit guard refuses keys, game files, saves, records, unlisted audio and
private strings. See `docs/specs/commit-guard.md`.

## Layout

| Path | What |
|---|---|
| `app/creature_courier/` | Shared app core (Python): server, My files, features, radio interface |
| `web/` | Single-page UI (HTML/CSS/JS), strings in `web/i18n/` |
| `shared/` | Data files shared with the C# tools (download pins, log masking) |
| `platforms/<name>/` | Platform layers (stick, windows) |
| `packaging/ubuntu/` | Ubuntu package |
| `docs/specs/` | Specs; written before code |
| `tools/` | Commit guard and allow-lists |

## License

PolyForm Strict License 1.0.0 (`LICENSE`): free to use for noncommercial purposes, but no
changes, no derived works and no redistribution. The Windows radio helper (links Linux
through LKL) is GPL-2.0, and the checker (links its checker library) is GPL-3.0, as their
dependencies require; see `LICENSES/README.md`. Third-party components:
`THIRD_PARTY_NOTICES.md`. AI coding agents: read `AGENTS.md` first.
