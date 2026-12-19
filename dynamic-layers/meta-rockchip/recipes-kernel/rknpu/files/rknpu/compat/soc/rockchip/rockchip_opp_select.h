/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Compatibility header for building the RKNPU vendor driver out of tree.
 *
 * The Rockchip vendor kernel selects OPP tables per chip (leakage, PVTM,
 * PVTPLL) through this interface. Mainline has no equivalent. Only the type
 * embedded in struct rknpu_device is provided; the devfreq code that uses it
 * is not built.
 */
#ifndef __COMPAT_SOC_ROCKCHIP_OPP_SELECT_H
#define __COMPAT_SOC_ROCKCHIP_OPP_SELECT_H

#include <linux/errno.h>
#include <linux/types.h>

struct device_node;

struct rockchip_opp_info {
	int unused;
};

/*
 * Reads a chip specific value from an nvmem cell (OTP). Same result as the
 * vendor header gives when CONFIG_ROCKCHIP_OPP is off. The NPU driver only
 * calls it when the device tree node has a "cores" nvmem cell (RK3583).
 */
static inline int rockchip_nvmem_cell_read_u8(struct device_node *np,
					      const char *cell_id, u8 *val)
{
	return -EOPNOTSUPP;
}

#endif
