SUMMARY = "Rockchip vendor (downstream) Linux kernel 6.12 for Torizon"
DESCRIPTION = "Linux kernel from github.com/rockchip-linux/kernel, branch \
develop-6.12, with the Rockchip vendor drivers (Mali kbase, MPP video codecs, \
RKNPU, RGA, ISP). For comparing the vendor drivers with the mainline kernel \
of the verdin-rk3568j machine. Recipe modelled on linux-rockchip_6.12.bb of \
github.com/JeffyCN/meta-rockchip (branch wrynose)."
SECTION = "kernel"
LICENSE = "GPL-2.0-only"
LIC_FILES_CHKSUM = "file://COPYING;md5=6bc538ed5bd9a7fc9398086aedcd7e46"

require recipes-kernel/linux/linux-yocto.inc
# Torizon kernel requirements (torizon.scc), and the kernel source metadata
# for the OSTree commit.
require recipes-kernel/linux/linux-torizon.inc

FILESEXTRAPATHS:prepend := "${THISDIR}/${BPN}:"

LINUX_VERSION = "6.12.69"
LINUX_VERSION_EXTENSION = "-rockchip"
PV = "${LINUX_VERSION}+git"
KERNEL_VERSION_SANITY_SKIP = "1"

KBRANCH = "develop-6.12"
# Same commit as the rknpu sources used on the mainline variant.
SRCREV_machine = "470f9dccbdc42e7b8a824d0a5c5640a10e9457d2"
SRC_URI = " \
    git://github.com/rockchip-linux/kernel.git;protocol=https;branch=${KBRANCH};name=machine \
    file://0001-arm64-dts-rockchip-add-Toradex-Verdin-RK3568J-on-Dah.patch \
    file://0002-net-wireless-bcmdhd-build-with-an-absolute-src-path.patch \
    file://0003-drm-rockchip-dw_hdmi-do-not-use-a-missing-hdmi-phy.patch \
    file://0004-pmdomain-rockchip-defer-when-the-domain-supply-is-no.patch \
    file://0005-iommu-rockchip-keep-v2-page-tables-below-4-GiB.patch \
    file://0006-video-rockchip-rga3-register-after-the-deferred-prob.patch \
    file://0007-dma-buf-system_heap-add-the-dma32-heaps.patch \
    file://verdin-rk3568j-downstream.cfg \
"

# The repository is large and GitHub is slow for full clones: fetch only the
# commit that is built (shallow clone, depth 1).
BB_GIT_SHALLOW = "1"
BB_GIT_SHALLOW_DEPTH = "1"

COMPATIBLE_MACHINE = "verdin-rk3568j-downstream"

DEPENDS += "openssl-native lz4-native python3-native"

# Configuration: the vendor defconfig, then the in-tree RK3568 and Docker
# fragments (found by kernel-yocto in arch/arm64/configs), then torizon.scc
# and the board fragment from SRC_URI.
KBUILD_DEFCONFIG = "rockchip_linux_defconfig"
KCONFIG_MODE = "--alldefconfig"
KERNEL_FEATURES:append = " rk3568.config rockchip_linux_docker.config"
