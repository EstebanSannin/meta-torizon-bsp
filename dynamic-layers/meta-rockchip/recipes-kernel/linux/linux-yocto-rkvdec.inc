# Second video decoder of the RK3566/RK3568 (VDPU346: H.264, HEVC, VP9).
# Mainline rkvdec backports (6.19 to 7.3) and the pending VDPU346 and VP9
# series, as carried for Linux 6.18 by OpenWrt:
# https://github.com/openwrt/openwrt target/linux/rockchip/patches-6.18
# at commit fec9a568eac4a5725dc6da9ba241026e6aecbce3. File names unchanged.
SRC_URI:append:verdin-rk3568j = " \
    file://rkvdec/045-01-v6.19-media-v4l2-mem2mem-Document-that-v4l2_m2m_get_vq-never-retur.patch \
    file://rkvdec/045-02-v6.19-media-v4l2-mem2mem-Don-t-copy-frame-flags-in-v4l2_m2m_buf_co.patch \
    file://rkvdec/045-03-v6.19-media-v4l2-ctrls-add-full-AV1-profile-validation-in-validate.patch \
    file://rkvdec/045-04-v6.19-media-v4l2-ctrls-set-AV1-sequence-flags-for-testing.patch \
    file://rkvdec/045-05-v6.19-media-rkvdec-Add-HEVC-backend.patch \
    file://rkvdec/045-06-v6.19-media-rkvdec-Add-variants-support.patch \
    file://rkvdec/045-07-v6.19-media-rkvdec-Implement-capability-filtering.patch \
    file://rkvdec/045-08-v6.19-media-rkvdec-Add-RK3288-variant.patch \
    file://rkvdec/045-09-v6.19-media-rkvdec-Disable-QoS-for-HEVC-and-VP9-on-RK3328.patch \
    file://rkvdec/045-20-v7.0-media-v4l2-core-simplify-v4l2_m2m_register_entity.patch \
    file://rkvdec/045-22-v7.0-media-v4l2-ctrls-Add-hevc_ext_sps_-ls-t_rps-controls.patch \
    file://rkvdec/045-23-v7.0-media-rkvdec-Switch-to-using-structs-instead-of-writel.patch \
    file://rkvdec/045-24-v7.0-media-rkvdec-Move-cabac-tables-to-their-own-source-file.patch \
    file://rkvdec/045-25-v7.0-media-rkvdec-Use-structs-to-represent-the-HW-RPS.patch \
    file://rkvdec/045-26-v7.0-media-rkvdec-Move-h264-functions-to-common-file.patch \
    file://rkvdec/045-27-v7.0-media-rkvdec-Move-hevc-functions-to-common-file.patch \
    file://rkvdec/045-28-v7.0-media-rkvdec-Add-variant-specific-coded-formats-list.patch \
    file://rkvdec/045-29-v7.0-media-rkvdec-Add-RCB-and-SRAM-support.patch \
    file://rkvdec/045-30-v7.0-media-rkvdec-Support-per-variant-interrupt-handler.patch \
    file://rkvdec/045-31-v7.0-media-rkvdec-Enable-all-clocks-without-naming-them.patch \
    file://rkvdec/045-32-v7.0-media-rkvdec-Disable-multicore-support.patch \
    file://rkvdec/045-33-v7.0-media-rkvdec-Add-H264-support-for-the-VDPU381-variant.patch \
    file://rkvdec/045-34-v7.0-media-rkvdec-Add-H264-support-for-the-VDPU383-variant.patch \
    file://rkvdec/045-35-v7.0-media-rkvdec-Add-HEVC-support-for-the-VDPU381-variant.patch \
    file://rkvdec/045-36-v7.0-media-rkvdec-Add-HEVC-support-for-the-VDPU383-variant.patch \
    file://rkvdec/045-40-v7.0-media-rkvdec-Improve-handling-missing-short-long-term-RPS.patch \
    file://rkvdec/045-41-v7.0-media-rkvdec-reduce-excessive-stack-usage-in-assemble_hw_pps.patch \
    file://rkvdec/045-48-v7.2-media-rkvdec-Introduce-a-global-bitwriter-helper.patch \
    file://rkvdec/045-49-v7.2-media-rkvdec-Use-the-global-bitwriter-instead-of-local-one.patch \
    file://rkvdec/045-50-v7.2-media-rkvdec-common-Drop-bitfields-for-the-bitwriter.patch \
    file://rkvdec/045-51-v7.2-media-rkvdec-vdpu383-Drop-bitfields-for-the-bitwriter.patch \
    file://rkvdec/045-53-v7.3-media-rkvdec-hevc-tighten-EXT-SPS-RPS-control-dimensions.patch \
    file://rkvdec/045-54-v7.3-media-v4l2-ctrls-validate-HEVC-EXT-SPS-RPS-counts.patch \
    file://rkvdec/045-55-v7.3-media-rkvdec-hevc-guard-INTER_REF_PIC_SET_PRED-index-underfl.patch \
    file://rkvdec/045-57-v7.3-media-rkvdec-use-DIV_ROUND_UP-for-CTB-counts.patch \
    file://rkvdec/045-86a-v7.3-media-hevc-add-bounded-tile-count-helpers.patch \
    file://rkvdec/045-87-v7.3-media-rkvdec-bound-HEVC-tile-loops-and-PPS-id-to-the.patch \
    file://rkvdec/045-88-v7.5-media-rkvdec-Handle-interrupts-without-a-current-con.patch \
    file://rkvdec/190-01-media-dt-bindings-rockchip-Add-RK3568-Video-Decoder-.patch \
    file://rkvdec/190-02-media-rkvdec-Add-support-for-the-VDPU346-variant.patch \
    file://rkvdec/190-03-arm64-dts-rockchip-Add-the-vdpu346-Video-Decoders-on.patch \
    file://rkvdec/191-01-media-rkvdec-vp9-Changing-get_ref_buf-function-name-.patch \
    file://rkvdec/191-02-media-rkvdec-Move-vp9-functions-to-common-file.patch \
    file://rkvdec/191-03-media-rkvdec-Add-VP9-support-for-VDPU381-variant.patch \
    file://rkvdec/192-01-media-rkvdec-Add-VP9-support-for-the-VDPU346-variant.patch \
    file://rkvdec/194-01-media-rkvdec-Do-not-keep-the-clocks-enabled-from-pro.patch \
    file://rkvdec/195-01-media-rkvdec-vdpu346-Limit-HEVC-EXT-SPS-RPS-dimensio.patch \
    file://rkvdec/195-02-media-rkvdec-vdpu381-Program-the-read-caches.patch \
    file://rkvdec/195-03-arm64-dts-rockchip-rk356x-Order-vdec-regs-by-address.patch \
    file://rkvdec/195-04-arm64-dts-rockchip-rk356x-Clock-the-vdec-at-400-MHz.patch \
    file://rkvdec/195-05-media-rkvdec-vdpu381-vp9-Clear-the-registers-per-fra.patch \
    file://rkvdec/195-06-media-rkvdec-vdpu381-vp9-Use-rkvdec_schedule_watchdo.patch \
    file://rkvdec/195-07-media-rkvdec-vdpu381-vp9-Program-the-read-caches.patch \
    file://rkvdec/196-01-media-rkvdec-hevc-Apply-request-controls-first.patch \
    file://rkvdec/196-02-media-rkvdec-vdpu383-Complete-refused-HEVC-requests.patch \
    file://rkvdec/196-03-media-rkvdec-hevc-Bound-the-RPS-reads-by-the-control.patch \
    file://rkvdec/196-04-media-rkvdec-hevc-Bound-predicted-short-term-RPS-set.patch \
    file://rkvdec/196-05-media-rkvdec-vdpu381-Refuse-HEVC-jobs-without-RPS-se.patch \
    file://rkvdec/196-06-media-rkvdec-hevc-Cache-every-short-term-RPS-set.patch \
    file://rkvdec/196-07-media-rkvdec-hevc-Check-the-RPS-scratch-allocation.patch \
    file://rkvdec.cfg \
"
