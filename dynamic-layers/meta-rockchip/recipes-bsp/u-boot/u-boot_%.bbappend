FILESEXTRAPATHS:prepend:rockchip := "${THISDIR}/files:"

# Board fragment, applied after the common one.
TORIZON_ROCKCHIP_BOARD_CFG ?= ""
TORIZON_ROCKCHIP_BOARD_CFG:verdin-rk3568j = "file://verdin-rk3568j.cfg"

SRC_URI:append:rockchip = " \
    file://torizon-rockchip.cfg \
    ${TORIZON_ROCKCHIP_BOARD_CFG} \
"

# Deploy the maskrom RAM boot images next to the normal ones.
do_deploy:append:rockchip() {
    for f in u-boot-rockchip-usb471.bin u-boot-rockchip-usb472.bin; do
        if [ -e ${B}/$f ]; then
            install -m 0644 ${B}/$f ${DEPLOYDIR}/$f
        fi
    done
}
