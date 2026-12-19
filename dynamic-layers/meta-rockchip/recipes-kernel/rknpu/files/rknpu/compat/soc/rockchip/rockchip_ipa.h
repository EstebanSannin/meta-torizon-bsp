/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Compatibility header for building the RKNPU vendor driver out of tree.
 *
 * The Rockchip IPA power model does not exist in mainline. struct
 * rknpu_device only keeps a pointer to it, used by the devfreq code that is
 * not built.
 */
#ifndef __COMPAT_SOC_ROCKCHIP_IPA_H
#define __COMPAT_SOC_ROCKCHIP_IPA_H

struct ipa_power_model_data;

#endif
