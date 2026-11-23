#!/bin/sh
# Builds Saturn Bomberman for Linux here and for macOS on a Mac, and publishes both, with the disc, to a gameshelf
# library.
#
#   scripts/publish-gameshelf.sh LIBRARY DISC_FOLDER
#
# DISC_FOLDER holds the Redump .cue and .bin files of Saturn Bomberman (USA) (1S). The build is game.toml's,
# VDP1 rasteriser included, in Release. Saves and settings go to the runtime's own folder on the device, and
# --out keeps the run's log in gameshelf's data folder for the game.
# GAMESHELF_PUBLISH names gameshelf's publish_game.py, GAMESHELF_CHECK_HOST a Linux host to check the libraries on,
# and GAMESHELF_MAC_HOST the ssh host that builds the Mac copy from the generated C++, with Homebrew's cmake, ninja,
# and sdl3. Without a Mac host only Linux is published.
set -eu
here=$(cd "$(dirname "$0")/.." && pwd)
library=${1:?the gameshelf library folder}
disc=${2:?the folder holding the disc}
publish=${GAMESHELF_PUBLISH:-$HOME/gh/gameshelf/gameshelf/scripts/publish_game.py}
mac=${GAMESHELF_MAC_HOST:-}
cue="Saturn Bomberman (USA) (1S).cue"

if [ -n "$(git -C "$here" status --porcelain)" ]; then
    echo "Commit first, because the version is named after the commit." >&2
    exit 1
fi
if [ "$(sha1sum "$disc/$cue" | cut -d' ' -f1)" != e487f482cdf1ebf93e301b5e5de7606f20b36618 ]; then
    echo "$disc/$cue isn't the Redump USA disc." >&2
    exit 1
fi

# Regenerates the C++ in build/recomp when an input changed since the last play or run.
(cd "$here" && uv run python -m saturnrecomp.build game.toml)
build="$here/build/gameshelf-linux"
cmake -S "$here/build/recomp" -B "$build" -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_CXX_COMPILER=clang++ \
    -DSATURN_GAME_DIR="$here" -DSATURN_VDP1_GPL=ON -DSATURN_EXTRA="$here/decomp/swap.cmake" > /dev/null
ninja -C "$build" saturn > /dev/null

work=$(mktemp -d)
remote=
trap 'rm -rf "$work"; [ -z "$remote" ] || ssh "$mac" "rm -rf '"'"'$remote'"'"'"' EXIT

stage() {
    dest=$1
    mkdir -p "$dest/disc"
    cp "$disc/$cue" "$disc"/*.bin "$dest/disc/"
    cat > "$dest/gameshelf.json" << 'JSON'
{"title": "Saturn Bomberman",
 "command": ["saturn", "--cue", "{game}/disc/Saturn Bomberman (USA) (1S).cue", "--fullscreen", "--out", "{data}"]}
JSON
}

stage "$work/linux"
cp "$build/saturn" "$work/linux/"
strip "$work/linux/saturn"
magick "$disc/BOX.TGA" "$work/icon.png"

if [ -n "$mac" ]; then
    remote=$(ssh "$mac" 'mktemp -d /tmp/saturn-bomberman-build.XXXXXX')
    rsync -a "$here/build/recomp" "$mac:$remote/"
    rsync -a --exclude=__pycache__ "$here/saturn-recomp/runtime" "$mac:$remote/"
    rsync -a --include='*/' --include='*.c' --include='*.h' --include='*.cpp' --include='*.inc' --include='*.cmake' \
        --exclude='*' "$here/decomp" "$mac:$remote/"
    # SDL3 goes in lib/, so the game doesn't depend on Homebrew's copy staying where it is.
    ssh "$mac" sh -s -- "$remote" > "$work/mac.log" << 'MAC'
set -eu
src=$1
export PATH=/opt/homebrew/bin:$PATH
cmake -S "$src/recomp" -B "$src/build" -G Ninja -DCMAKE_BUILD_TYPE=Release -DSATURN_RUNTIME="$src/runtime" \
    -DSATURN_GAME_DIR="$src" -DSATURN_VDP1_GPL=ON -DSATURN_EXTRA="$src/decomp/swap.cmake" > /dev/null
ninja -C "$src/build" saturn
out=$src/out
mkdir -p "$out/lib"
cp "$src/build/saturn" "$out/"
strip "$out/saturn"
sdl3=$(otool -L "$out/saturn" | awk '/libSDL3/ { print $1 }')
cp "$sdl3" "$out/lib/libSDL3.0.dylib"
chmod u+w "$out/lib/libSDL3.0.dylib"
install_name_tool -change "$sdl3" @executable_path/lib/libSDL3.0.dylib "$out/saturn" 2> /dev/null
install_name_tool -id @executable_path/lib/libSDL3.0.dylib "$out/lib/libSDL3.0.dylib" 2> /dev/null
for binary in "$out/saturn" "$out/lib/libSDL3.0.dylib"; do codesign --force --sign - "$binary" 2> /dev/null; done
MAC
    stage "$work/mac"
    scp -q -r "$mac:$remote/out/." "$work/mac/"
fi

label=$(git -C "$here" rev-parse --short HEAD)
set -- "$work/linux" --id saturn-bomberman --platform linux-x86_64 --to "$library" --label "$label" \
    --icon "$work/icon.png"
if [ -n "${GAMESHELF_CHECK_HOST:-}" ]; then
    set -- "$@" --check-host "$GAMESHELF_CHECK_HOST"
fi
python3 "$publish" "$@"
if [ -n "$mac" ]; then
    python3 "$publish" "$work/mac" --id saturn-bomberman --platform macos-arm64 --to "$library" --label "$label"
fi
