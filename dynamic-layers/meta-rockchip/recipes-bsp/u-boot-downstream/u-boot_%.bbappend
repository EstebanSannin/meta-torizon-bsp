# verdin-rk3568j-downstream uses the same U-Boot as verdin-rk3568j: the
# board fragment of u-boot/u-boot_%.bbappend (boot from the eMMC, device
# tree name). Kept in its own file so that the mainline variant files are
# not touched.
TORIZON_ROCKCHIP_BOARD_CFG:verdin-rk3568j-downstream = "file://verdin-rk3568j.cfg"
