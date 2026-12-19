/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Compatibility header for building the RKNPU vendor driver out of tree.
 *
 * The Rockchip system monitor (temperature and voltage based frequency
 * limits) does not exist in mainline. struct rknpu_device only keeps a
 * pointer to its per-device data, used by the devfreq code that is not built.
 */
#ifndef __COMPAT_SOC_ROCKCHIP_SYSTEM_MONITOR_H
#define __COMPAT_SOC_ROCKCHIP_SYSTEM_MONITOR_H

struct monitor_dev_info;

#endif
