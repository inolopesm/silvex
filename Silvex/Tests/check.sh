#!/bin/bash
# SPDX-License-Identifier: GPL-3.0-or-later
set -euo pipefail
cd "$(dirname "$0")/.."
mkdir -p build
tmp=$(mktemp -d "$PWD/build/test.XXXXXXXX")
trap 'rm -rf -- "$tmp"' EXIT
swiftc -parse-as-library -swift-version 5 -target arm64-apple-macos15.0 \
  -module-cache-path "$PWD/build/ModuleCache" Mods.swift SaveFiles.swift SelfUpdate.swift Profiles.swift OwnKeys.swift Performance.swift SetupProgress.swift AppInstall.swift Core.swift Running.swift Log.swift SteadyPlay.swift Share.swift Space.swift Installer.swift Shaders.swift Store.swift Language.swift OpenApps.swift Earlier.swift Updates.swift Finding.swift Tests/Checks.swift -o "$tmp/check"
# A home of its own: no test can reach the files of the Silvex that is installed here.
mkdir -p "$tmp/home"
HOME="$tmp/home" CFFIXED_USER_HOME="$tmp/home" "$tmp/check" "$tmp"
