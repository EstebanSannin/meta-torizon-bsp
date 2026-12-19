/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Compatibility header for building the RKNPU vendor driver out of tree.
 *
 * The vendor Rockchip IOMMU driver exports helpers that the mainline driver
 * does not have. The NPU driver uses one of them.
 */
#ifndef __COMPAT_SOC_ROCKCHIP_IOMMU_H
#define __COMPAT_SOC_ROCKCHIP_IOMMU_H

#include <linux/types.h>

struct device;

/*
 * The vendor driver polls this before it powers off the extra NPU power
 * domains, to wait until the IOMMU has runtime-suspended. Mainline cannot
 * report that state, so this stub says "not enabled" and the wait ends at
 * once. It is only reached on SoCs with more than one NPU power domain
 * (RK3588, RK3576); RK356x has a single domain and never calls it.
 */
static inline bool rockchip_iommu_is_enabled(struct device *dev)
{
	return false;
}

#endif
