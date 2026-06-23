#!/bin/sh
echo "Montiram sistemske filesysteme..."

mount -t proc proc /proc
mount -t sysfs sysfs /sys
mount -t devtmpfs devtmpfs /dev

# Ako je root na NVMe particiji
mount /dev/nvme0n1p2 /

# Boot particija
mount /dev/nvme0n1p1 /boot

echo "Mount završen."