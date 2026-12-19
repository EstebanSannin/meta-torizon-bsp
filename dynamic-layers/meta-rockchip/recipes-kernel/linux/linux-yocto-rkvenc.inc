# H.264/HEVC encoder of the RK3566/RK3568 (VEPU540). Driver from OpenWrt,
# target/linux/rockchip/patches-6.18 at commit fec9a568eac4a5725dc6da9ba241026e6aecbce3
# (183-01, 183-03, 183-06), not upstream. Ours: the RK3568 device tree node (184)
# and two H.264 fixes for the RK3568 (185, 186).
# Must come after linux-yocto-rkvdec.inc.
SRC_URI:append:verdin-rk3568j = " \
    file://rkvenc/183-01-dt-bindings-media-rockchip-add-rockchip-rkvenc-v1.patch \
    file://rkvenc/183-03-media-platform-rockchip-add-rkvenc-v1-encoder-driver.patch \
    file://rkvenc/183-06-media-rockchip-rkvenc-add-frequency-scaling-and.patch \
    file://rkvenc/184-arm64-dts-rockchip-rk356x-add-the-rkvenc-video-encoder.patch \
    file://rkvenc/185-media-rockchip-rkvenc-set-sli_crs_en-for-h264.patch \
    file://rkvenc/186-media-rockchip-rkvenc-size-the-h264-me-ram-for-vepu540.patch \
    file://rkvenc.cfg \
"
