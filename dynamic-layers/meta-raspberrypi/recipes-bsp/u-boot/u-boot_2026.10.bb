# U-Boot 2026.10, as in oe-core master, for the Raspberry Pi 5: it selects the
# device tree of the board revision (BCM2712 D0 stepping) and its libfdt can
# apply the Raspberry Pi overlays. Other machines keep the oe-core version.
require recipes-bsp/u-boot/u-boot-common.inc
require recipes-bsp/u-boot/u-boot.inc

SRCREV = "5508406582f6f7120dce0c4b3059819a41788db2"
SRC_URI = "git://git.u-boot-project.org/u-boot/u-boot.git;protocol=https;branch=main;tag=v${PV}"

DEPENDS += "bc-native dtc-native gnutls-native python3-pyelftools-native"

COMPATIBLE_MACHINE = "^raspberrypi5$"
