#!/bin/sh
# Build OpenWrt 25.12 for the Easybox 904xDSL (VGV952CJW33-E-IR).
#
#   ./build.sh prepare        clone, apply patches, update feeds, defconfig
#   ./build.sh build          prepare + download sources + build images
#   PROFILE=vpe ./build.sh build
#
# Environment:
#   OPENWRT_TAG  git tag to build            (default: v25.12.6)
#   SRC          source directory            (default: ./openwrt-25.12)
#   PROFILE      smp or vpe                  (default: smp)
#   JOBS         parallel jobs               (default: nproc)

set -eu

HERE=$(cd "$(dirname "$0")" && pwd)
OPENWRT_TAG="${OPENWRT_TAG:-v25.12.6}"
SRC="${SRC:-$HERE/openwrt-25.12}"
PROFILE="${PROFILE:-smp}"
JOBS="${JOBS:-$(nproc 2>/dev/null || echo 4)}"
ACTION="${1:-build}"

case "$PROFILE" in
	smp|vpe) ;;
	*) echo "unknown PROFILE '$PROFILE' (smp or vpe)"; exit 1 ;;
esac

echo "== OpenWrt $OPENWRT_TAG, profile $PROFILE =="

# 1. source
if [ ! -d "$SRC/.git" ]; then
	echo "== cloning $OPENWRT_TAG into $SRC =="
	git clone --branch "$OPENWRT_TAG" --depth 1 \
		https://github.com/openwrt/openwrt.git "$SRC"
else
	echo "== source directory exists, skipping clone =="
fi

# 2. device support patches
for p in "$HERE"/patches/*.patch; do
	[ -e "$p" ] || continue
	if git -C "$SRC" apply --check "$p" 2>/dev/null; then
		git -C "$SRC" apply "$p"
		echo "applied $(basename "$p")"
	elif git -C "$SRC" apply --reverse --check "$p" 2>/dev/null; then
		echo "already applied $(basename "$p")"
	else
		echo "ERROR: $(basename "$p") does not apply, fix it first"
		exit 1
	fi
done

# 3. feeds
cp "$HERE/feeds.conf" "$SRC/feeds.conf"
( cd "$SRC" && ./scripts/feeds update -a && ./scripts/feeds install -a )

# 4. configuration
cp "$HERE/configs/easybox-904xdsl-$PROFILE.config" "$SRC/.config"
( cd "$SRC" && make defconfig )

echo "== configuration ready: $SRC/.config =="

if [ "$ACTION" = "prepare" ]; then
	echo "== stopped after preparation =="
	exit 0
fi

# 5. build
( cd "$SRC" && make -j"$JOBS" download )
( cd "$SRC" && make -j"$JOBS" world V=s )

echo "== images =="
ls -l "$SRC"/bin/targets/lantiq/xrx200/ | grep -E 'sysupgrade|initramfs' || true
echo "== done =="
