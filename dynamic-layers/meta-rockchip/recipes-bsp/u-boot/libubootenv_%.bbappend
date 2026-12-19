FILESEXTRAPATHS:prepend:rockchip := "${THISDIR}/libubootenv/rockchip:"

# The environment is a raw region of the boot device (see torizon-rockchip.cfg).
SRC_URI:append:rockchip = " file://fw_env.config"

PACKAGE_ARCH:rockchip = "${MACHINE_ARCH}"

do_install:append:rockchip() {
    install -d ${D}${sysconfdir}
    install -m 0644 ${UNPACKDIR}/fw_env.config ${D}${sysconfdir}/
}
