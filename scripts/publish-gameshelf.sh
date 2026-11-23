#!/bin/sh
# Builds Saturn Bomberman for Linux and publishes it, with its disc, to a gameshelf library.
#
#   scripts/publish-gameshelf.sh LIBRARY DISC_FOLDER
#
# DISC_FOLDER holds the Redump .cue and .bin files of Saturn Bomberman (USA) (1S). The build is game.toml's,
# VDP1 rasteriser included, in Release. Saves and settings go to the runtime's own folder on the device, and
# --out keeps the run's log in gameshelf's data folder for the game.
# GAMESHELF_PUBLISH names gameshelf's publish_game.py, and GAMESHELF_CHECK_HOST a host to check the libraries on.
set -eu
here=$(cd "$(dirname "$0")/.." && pwd)
library=${1:?the gameshelf library folder}
disc=${2:?the folder holding the disc}
publish=${GAMESHELF_PUBLISH:-$HOME/gh/gameshelf/gameshelf/scripts/publish_game.py}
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

stage=$(mktemp -d)
art=$(mktemp -d)
trap 'rm -rf "$stage" "$art"' EXIT
cp "$build/saturn" "$stage/"
strip "$stage/saturn"
mkdir "$stage/disc"
cp "$disc/$cue" "$disc"/*.bin "$stage/disc/"
magick "$disc/BOX.TGA" "$art/icon.png"
cat > "$stage/gameshelf.json" << 'JSON'
{"title": "Saturn Bomberman",
 "command": ["saturn", "--cue", "{game}/disc/Saturn Bomberman (USA) (1S).cue", "--fullscreen", "--out", "{data}"]}
JSON

set -- "$stage" --id saturn-bomberman --platform linux-x86_64 --to "$library" \
    --label "$(git -C "$here" rev-parse --short HEAD)" --icon "$art/icon.png"
if [ -n "${GAMESHELF_CHECK_HOST:-}" ]; then
    set -- "$@" --check-host "$GAMESHELF_CHECK_HOST"
fi
python3 "$publish" "$@"
