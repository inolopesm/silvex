# Silvex 3.0.0

Silvex is a macOS game launcher with its own open-source engine. This version has a new look, much better controls, and one name everywhere: Silvex.

## New in 3.0

- **A new design.** Every page is clearer and calmer, with the main action always in the same place. Play now takes you to the log, so you can see what is happening while the game starts.
- **Find anything.** Press **⌘K** and type the name of a page, a setting or an action.
- **Ready to play.** Silvex checks everything the game needs before it starts, and gives you the click that puts it right.
- **Controllers, found at once.** Controls opens on keyboard and mouse, and changes to your controller when you connect one.
- **Your keyboard layout.** AZERTY, QWERTZ and Colemak keep the keys in the same place. **Automatic** follows your Mac.
- **Your own keys.** Set a key for every action. It is the same list as in the game's own menu, so a change in either place shows in both.
- **A tidier counter.** The name and the figures sit together in the left corner. **Fade the overlay** makes them very faint, also while you play.
- **Your play time.** A new page shows when you played, for how long and how it ran. It stays on your Mac.
- **Shorter save files.** Saves you send now end in **.svx**. Older `.silvex` files still open.
- **The newest Silvex Engine.** Ray tracing on an M5 prepares many shapes in one step, and every Mac with four fast cores now gives them to the game's most urgent work first. We have not measured in a game how much this helps.

Your games, saves, settings and built shaders stay.

[What each setting does](https://github.com/zidhuship/silvex/blob/main/docs/guide.md) and [the measurements](https://github.com/zidhuship/silvex/blob/main/docs/performance.md).

## Install or update

1. Quit Silvex and your game. Open **Silvex.dmg** and drag **Silvex** onto **Applications**.
2. The app is signed ad hoc, and Apple has not notarized it, so macOS blocks it the first time. If you downloaded it from this page and want to go on, open **System Settings → Privacy & Security** and choose **Open Anyway**.
3. In Silvex, open **Setup** and update the engine.

New here? You also need Apple's free Game Porting Toolkit and your own copy of a compatible game. The [setup guide](https://github.com/zidhuship/silvex#set-up) shows every step. The included engine needs macOS 26.4 or later and an Apple silicon Mac with 16 GB of memory.

Silvex has no game files. Play only games you own. We do not support leaked or pirated copies.

## Source code

You do not need it to play. `engine-1.3-33-source.tar.gz` is the complete source of the Silvex Engine, our own engine, with its Wine patches. The Wine and library sources the patches apply to are in the [1.2 release](https://github.com/zidhuship/silvex/releases/tag/v1.2).
