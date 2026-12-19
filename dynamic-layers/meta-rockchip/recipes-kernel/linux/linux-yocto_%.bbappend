FILESEXTRAPATHS:prepend:verdin-rk3568j := "${THISDIR}/files:"

COMPATIBLE_MACHINE:verdin-rk3568j = "verdin-rk3568j"

SRC_URI:append:verdin-rk3568j = " \
    file://0001-arm64-dts-rockchip-add-Toradex-Verdin-RK3568J-on-Dah.patch \
    file://0002-pmdomain-rockchip-power-the-RK3568-NPU-domain-after-.patch \
    file://0003-iommu-rockchip-keep-v2-page-tables-below-4-GiB.patch \
"

require linux-yocto-rkvdec.inc
require linux-yocto-rkvenc.inc
