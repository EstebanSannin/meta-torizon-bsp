SUMMARY = "Rockchip NPU (RKNPU) vendor kernel driver, built out of tree"
DESCRIPTION = "The RKNPU driver from the Rockchip vendor kernel (develop-6.12), \
built as an external module for mainline kernels. It is the kernel side of the \
RKNN runtime. Memory manager: DRM GEM. Not built: devfreq, SRAM, DMA heap, fence."
HOMEPAGE = "https://github.com/rockchip-linux/kernel"
LICENSE = "GPL-2.0-only"
LIC_FILES_CHKSUM = "file://${COMMON_LICENSE_DIR}/GPL-2.0-only;md5=801f80980d171dd6425610833a22dbe6"

inherit module

# rknpu/*.c and rknpu/include are unmodified copies of drivers/rknpu from
# https://github.com/rockchip-linux/kernel, branch develop-6.12, commit
# 470f9dccbdc42e7b8a824d0a5c5640a10e9457d2. The Makefile and compat/ are ours.
SRC_URI = " \
    file://rknpu \
    file://0001-rknpu-make-devfreq-support-a-driver-option.patch \
    file://0002-rknpu-build-with-the-drm-and-module-api-of-recent-kernels.patch \
    file://0003-rknpu-use-hrtimer_setup-on-recent-kernels.patch \
    file://0004-rknpu-gem-build-without-pfn_t.patch \
    file://0005-rknpu-iommu-follow-the-dma-cookie-layout-of-recent-kernels.patch \
    file://0006-rknpu-let-runtime-pm-work-without-devfreq.patch \
    file://0007-rknpu-export-the-device-tree-match-table.patch \
"

S = "${UNPACKDIR}/rknpu"

COMPATIBLE_MACHINE = "(rk3568)"

RPROVIDES:${PN} += "kernel-module-rknpu"

# Loaded by udev from the device tree match (rockchip,rk3568-rknpu).
