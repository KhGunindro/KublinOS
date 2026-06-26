#!/usr/bin/bash

# Phase 1: Build the project

rm -rf build

mkdir build
cd build

cmake ..
make

# Phase 2: Replace the old kinit

cd ..

cp build/init/kinit rootfs/init
chmod +x rootfs/init

# Phase 3: Rebuild initramfs

cd rootfs

find . -print0 | cpio --null -o -H newc | gzip -9 > ../initramfs.cpio.gz

cd ..

# Phase 4: Boot using QEMU

qemu-system-x86_64 \
    -kernel /boot/vmlinuz-7.0.11-76070011-generic \
    -initrd initramfs.cpio.gz \
    -append "console=ttyS0 rdinit=/init" \
    -nographic \
    -m 512M