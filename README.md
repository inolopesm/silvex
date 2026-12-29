<p align="center"><img src="docs/icon.png" width="112" alt="Silvex icon"></p>

<h1 align="center">Silvex Launcher</h1>

<p align="center"><b>Play any game on your Mac.</b><br>Silvex is a macOS game launcher. It installs its own engine, sets the picture for your Mac and starts the compatible game you already own.</p>

<p align="center"><a href="https://silvexlauncher.com/"><b>silvexlauncher.com</b></a></p>

<p align="center">
<a href="https://github.com/zidhuship/silvex/releases/latest/download/Silvex.dmg"><img src="docs/download-silvex.svg" width="306" alt="Download Silvex 3.0.0"></a>
</p>

<p align="center">
<a href="https://buymeacoffee.com/zidhuxd"><img src="docs/buy-me-a-coffee.svg" width="143" alt="Buy me a coffee"></a>
<a href="https://t.me/+HoHORj9xV2QzY2E9"><img src="docs/get-help.svg" width="150" alt="Join the support group on Telegram"></a>
</p>

<p align="center">Free and open source. Apple Silicon, 16 GB, macOS 26.4 or newer.</p>

<p align="center"><img src="docs/play-page.png" width="800" alt="The Play page of Silvex on a Mac"></p>

## What it does

- **Smoother to look at.** Up to three made frames for each real one, with 2x, 3x and 4x frame generation.
- **A sharp picture.** The game draws a small picture. MetalFX or FSR builds the full one, and Silvex sharpens it for your screen.
- **Steady play.** As the Mac warms up, Silvex makes the world lighter in small steps. It never goes above your own settings.
- **Settings in a code.** Send it to a friend, and their Silvex gets the same graphics.
- **Saves you can share.** Your progress becomes one file.
- **Controller, keyboard and mouse.** Silvex sees when you connect a controller. Choose a keyboard layout, or set every key yourself.
- **Mods** that leave your game's own files alone.
- **Nine languages.** No account, no ads and no analytics.

<a id="set-up"></a>

## Set up in four steps

1. **Install the app.** [Download Silvex.dmg](https://github.com/zidhuship/silvex/releases/latest/download/Silvex.dmg) and drag **Silvex** onto **Applications**.
2. **Allow it.** Apple has not checked Silvex, so macOS blocks it the first time. To go on, choose **System Settings → Privacy & Security → Open Anyway**. [Why?](VISION.md#why-is-the-dmg-not-signed)
3. **Install the engine.** Open **Setup** and follow the steps. You also need Rosetta and Apple's free [Game Porting Toolkit](https://developer.apple.com/games/game-porting-toolkit/).
4. **Add your game.** Choose its folder and click **Play**. The first start is slow, about 20 minutes, while shaders are built.

## Check your Mac

| | |
| --- | --- |
| **Chip** | Apple Silicon. M3 or newer is better |
| **Memory** | 16 GB |
| **macOS** | 26.4 or newer. On macOS 15 to 26.3, Silvex builds an older engine on your Mac, which takes about an hour |
| **Space** | 2 GB for the engine and 4 GB for shaders, plus your game |
| **Game** | A compatible console build that you are entitled to use. Silvex has no game files and no links to them. We do not support leaked or pirated copies |
| **Tested on** | One Mac, a MacBook Air M5 with 16 GB. The game itself draws far fewer than 60 frames a second there. [See the measurements](docs/performance.md) |

## Help

Ask in the [support group on Telegram](https://t.me/+HoHORj9xV2QzY2E9), or read the [guide](docs/guide.md). New to this? Read [how to play games on a Mac](https://silvexlauncher.com/play-games-on-mac). See also [is it safe?](SECURITY.md), [what is inside](docs/breakdown.md) and our [vision](VISION.md).

<a id="build-silvex"></a>

## Open source

The launcher and the **Silvex Engine** are both public. We develop and build the engine ourselves, and its source is in the [engine branch](https://github.com/zidhuship/silvex/tree/engine).

To build the app, you need Apple's Command Line Tools (`xcode-select --install`).

```bash
git clone https://github.com/zidhuship/silvex.git
```

```bash
./silvex/Silvex/build.sh --dmg
```

This builds the app without the ready-made engine. [GitHub Actions](.github/workflows/release.yml) builds the DMG on the release page, with an engine that was built beforehand.

## License

Made by [@zidhuxdev](https://github.com/zidhuxdev). [GPL-3.0-or-later](LICENSE), without warranty. [NOTICE](NOTICE) has the history and credits. Not affiliated with any game developer, publisher or platform holder.
