# Rockchip machines from meta-rockchip: mainline kernel and U-Boot.
# Boot chain: BootROM -> DDR init blob (rkbin) + U-Boot SPL -> TF-A -> U-Boot
# -> /boot.scr on otaroot -> OSTree.

# The kernel and the device tree come from the OSTree deployment through the
# generic U-Boot distro boot script: no FIT image and no extlinux.conf.
RK_KERNEL_FITIMAGE = "False"
KERNEL_IMAGETYPE = "Image"
UBOOT_EXTLINUX = "0"
MACHINE_ESSENTIAL_EXTRA_RDEPENDS:remove = "u-boot-extlinux"

PREFERRED_PROVIDER_virtual/dtb = ""
PREFERRED_PROVIDER_u-boot-default-script = "u-boot-distro-boot"
OSTREE_BOOTLOADER = "u-boot"

# The loaders are written at fixed offsets outside the partition table, so
# otaroot is the first partition.
WKS_FILE:sota = "torizon-rockchip-sota.wks"
UBOOT_BOOT_PARTITION_NUMBER = "1"
OTAROOT_PARTITION_NUMBER = "1"
IMAGE_FSTYPES:append = " wic"

# Same splash arguments as torizon.bbclass, plus the console and the root.
OSTREE_KERNEL_ARGS:sota = "quiet logo.nologo vt.global_cursor_default=0 plymouth.ignore-serial-consoles splash fbcon=map:10 earlycon console=${RK_CONSOLE_DEVICE},${RK_CONSOLE_BAUD}n8 root=LABEL=otaroot rootfstype=ext4"

# No bootloader update handler yet: do not register the bootloader secondary.
TORIZON_SECONDARY_BOOTLOADER ?= "0"
