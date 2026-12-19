<p align="center">
  <img src="assets/icon/creature-courier-128.png" width="128" height="128" alt="Creature Courier icon">
</p>

<h1 align="center">Creature Courier</h1>

<p align="center">
  <b>Trade with your own console straight from your PC, over local wireless.</b><br>
  Free. Offline. No modified console needed.
</p>

---

Creature Courier turns your PC into a trade partner for your own, unmodified
console. Your PC's Wi-Fi card joins the console's local wireless room, and the
creatures in your save travel to the game and back the same way they would
between two consoles. No internet connection, no account, no server in between.

Around that sits a full toolbox for your save: browse your boxes, check every
creature, make new ones the way the game would, and keep copies of what matters.

**Supported titles:** Paris (2025), United Kingdom - Claymore (2019), United Kingdom - Buckler
(2019), Honshu - Konoha (2025) and Honshu - Rekka (2025). Pick the title at the top left. More titles are planned.

> Not affiliated with, endorsed or sponsored by any game publisher or console
> maker. No game files, keys, saves or copyrighted assets are included. You
> bring your own files; the app only reads them where they are.

## What it can do

| | |
|---|---|
| **Trade** | Send a creature from your save to your console and receive one back, over local wireless. Trade one, or queue up a whole selection and send them one by one. Stop at any time; nothing is lost if a trade breaks off. In Honshu, a creature that evolves by trading evolves when it arrives, as in the game. |
| **Boxes** | See every box and your party. Search and filter by ★, giant, gender, +/-, level, ball, ability, perfect genes, original owner or legality. Sort, pick ranges, and work with the keyboard alone if you like. |
| **Legality report** | Checks every creature in your save and tells you which ones the game would refuse and why. Nothing in your save is changed. |
| **Generator** | Pick a species number and one of its encounters, choose what you want (★, +/-, genes, level, ball and more), and get a creature made the way the game makes it. You see the odds, and every result is checked before it can go anywhere. In Honshu, every made creature is also rebuilt the way the game writes it and compared byte for byte, and creatures you can meet only once per save need that save. |
| **Cards** | Add your own event card files. Each card is verified as genuine before it is accepted, and its gift can then be sent to your game. |
| **Release and put back** | Release creatures from your save in bulk. Your save is backed up first and every released creature is kept, so you can put it back later. |
| **Player profile** | No save at hand? Make one trade with your console and the app takes your player details from it, so you can make creatures for yourself without linking a save. Each title keeps its own. |
| **Records** | Keep copies of single creatures in your own data folder. The originals stay where they are. |
| **Wi-Fi check** | Tells you in plain words whether this PC's Wi-Fi card can trade, before you try. |
| **Nine languages** | English, Deutsch, Español, Français, Italiano, 日本語, 한국어, 简体中文, 繁體中文. |

The app shows species, moves, items and places by number or short code. It
contains no names, pictures or models from the game.

## Four ways to run it

**On Windows**, download the Creature Courier Installer. It offers three routes:

| Route | What it does | Good to know |
|---|---|---|
| **USB Stick** (recommended) | Makes a bootable USB stick with Creature Courier's own small system. Plug it in, start the PC from it, trade. | Nothing is installed on the PC. Works with Secure Boot on. Needs a stick of 4 GB or more. |
| **Mini OS** (on this computer) | Installs the same small system beside Windows. You start it from the PC's boot menu. | Windows stays untouched and stays the default. Works with Secure Boot on. |
| **Windows Native** (not recommended) | Installs the app inside Windows. | Needs Secure Boot off and Windows test mode, because its Wi-Fi bridge driver is unsigned. Built-in Wi-Fi cards only. |

**On Linux**, install the `.deb` package (Ubuntu and other Debian-based
systems, 64-bit). Creature Courier appears in your applications menu and
opens in its own window. It gives your Wi-Fi card back to the system as soon as
a trade ends.

## What you need

- A 64-bit PC with a Wi-Fi card.
- Your own console with your own copy of the game, updated to the current version.
- Your own files, linked once on the **My files** page (or in the Installer):
  - your console's keys file,
  - the game's executable from your own copy,
  - your save (or a player profile, see above),
  - the three local wireless values. The app names each one; you supply them.
  - for Honshu, its room passphrase. The app finds it in your own copy of the game,
    or you can paste it on **My files**.
- Optional: a music track of your own. A built-in theme plays otherwise.

Creature Courier never changes, moves or deletes the files you link. Keys and
values are never shown or logged, and nothing is uploaded anywhere.

## Wi-Fi cards

- **USB Stick, Mini OS and Linux**: most built-in Wi-Fi cards and many USB Wi-Fi
  adapters can work.
- **Windows Native**: built-in cards from Intel, Realtek, MediaTek and older
  Qualcomm Atheros families. USB adapters can't be used there.
- **Tested with full trades**: MediaTek MT7922 (also sold as AMD RZ616).

Other cards are marked "should work, not tried yet". The Wi-Fi check page shows
where your card stands, and has a "Card not working?" button that prepares a
report you can send.

## Quick start

1. Download the newest release from the
   [Releases page](https://github.com/Xenon-Hacks/Creature-Courier/releases):
   the Installer for Windows, or the `.deb` for Linux.
2. **Windows**: put the Installer files in one folder, start
   `CreatureCourierInstaller.exe`, pick a route, choose your files and paste
   your three local wireless values. **Linux**: open the `.deb` to install, then
   start Creature Courier from the menu.
3. On first start, click **Download it now** to fetch the checker library
   (one click, from its official source), or use your own copy.
4. Open **My files** and make sure everything shows a green check.
5. Open **Wi-Fi check** to see that your card is ready.
6. On your console, open a trade room in the game. In Creature Courier, open
   **Trade**, pick a creature and go.

## Safe by design

- **Your save is backed up** before anything writes to it.
- **Your Wi-Fi comes back.** The card is borrowed only for the trade and handed
  back afterwards, also when you press Stop, close the app or something crashes.
- **Local only.** The app talks to your console and to nothing else. Its pages
  are served on `127.0.0.1`, for this PC alone.
- **Everything is checked.** Generated creatures and imported cards must pass
  the checker before they can reach your save.
- **Clean uninstall.** Removing the app undoes its trading setup; your own
  files and data stay yours.

## Free, always

Creature Courier is free and always will be. If you paid anyone for it, you
were scammed: ask for your money back. There are no ads and no donations.

## Lawful use only

I do not condone piracy. Use of this tool requires your own legitimate backups,
as allowed by Section 117 of the U.S. Copyright Act (17 U.S.C. § 117), and is
prohibited for anyone who violates that law. Full notice: [LEGAL.md](LEGAL.md).

## For developers

```sh
# run from source on Linux (standard library only, no pip packages)
sudo apt install python3 iw
cd app && python3 -m creature_courier --open

# tests and the commit guard
git config core.hooksPath .githooks
python3 -m unittest discover -s tests
```

| Path | What |
|---|---|
| `app/creature_courier/` | Shared app core (Python): server, My files, features, radio interface |
| `web/` | Single-page UI (HTML/CSS/JS), strings in `web/i18n/` |
| `shared/` | Data files shared with the C# tools |
| `platforms/` | Platform layers: USB stick and Mini OS, Windows, Linux |
| `packaging/` | Linux package and Windows setup |
| `docs/specs/` | Specs; written before code |
| `tools/` | Commit guard and licence header tools |

The commit guard refuses keys, game files, saves, records, unlisted audio and
private strings. See `docs/specs/commit-guard.md`.

## License

PolyForm Strict License 1.0.0 (`LICENSE`): free to use for noncommercial
purposes, but no changes, no derived works and no redistribution. The radio
helper (which links Linux) is GPL-2.0 and the checker (which links its checker
library) is GPL-3.0, as their dependencies require; see `LICENSES/README.md`.
Their source code ships beside every release. Third-party components:
`THIRD_PARTY_NOTICES.md`. AI coding agents: read `AGENTS.md` first.
