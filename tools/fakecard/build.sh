#!/bin/bash
# SPDX-License-Identifier: Apache-2.0
# build.sh out [entry point] : on Linux, a program written for a Mac's graphics card, with a card that is not
# there. It checks what the kernels compute, not that Metal takes them.
set -e
out=$(realpath -m "$1")
cd "$(dirname "$0")/../.."
tmp=$(mktemp -d)
trap 'rm -rf "$tmp"' EXIT
cc=${BLOOD_CC:-clang}
v=${cc#clang}
sed '1,/^pub const TEXT/d; /^"""$/,$d; s/ \[\[[^]]*\]\]//g' pkg/ears_metal/ears_metal/kernels.blood > "$tmp/kernels.metal"
clang++$v -std=c++17 -O3 -march=x86-64-v3 -I"$tmp" -Itools/fakecard -c tools/fakecard/card.cpp -o "$tmp/card.o"
# Blood leaves a Mac's own names out of a Linux program: they are called something else here.
mkdir "$tmp/src"
cp -r workspace.blood pkg cli "$tmp/src"
sed -i 's/"objc_\([a-zA-Z]*\)"/"card_\1"/g; s/"sel_registerName"/"card_name"/g' "$tmp/src/pkg/ears_metal/package.blood" "$tmp/src/pkg/ears_metal/ears_metal/mac.blood"
# and the command thinks it is on a Mac
sed -i "s/^        \.MacOs => /        .Linux => /" "$tmp/src/cli/ears/main.blood"
cd "$tmp/src"
blood build "${2:-bench.mac.main}" --emit ir -o "$tmp/ll"
cd "$tmp"
sed -n 's/^\([0-9]*-[^ ]*\.ll\) [0-9].*/\1/p' ll/MANIFEST.txt > list
xargs -P4 -I{} "$cc" -c $(sed -n 's/^cflags: //p' ll/MANIFEST.txt) ll/{} -o {}.o < list
clang++$v -o "$out" *.o -lm -lpthread
