# SPDX-License-Identifier: GPL-2.0
# Out-of-tree build of the Rockchip RKNPU vendor driver for mainline kernels.
# Memory manager: DRM GEM. Not built: devfreq, SRAM, DMA heap, fence.

obj-m += rknpu.o

ccflags-y += -I$(src)/include
ccflags-y += -I$(src)/compat
ccflags-y += -DCONFIG_ROCKCHIP_RKNPU_DRM_GEM
ccflags-y += -DCONFIG_ROCKCHIP_RKNPU_DEBUG_FS

rknpu-y += rknpu_drv.o
rknpu-y += rknpu_reset.o
rknpu-y += rknpu_job.o
rknpu-y += rknpu_debugger.o
rknpu-y += rknpu_iommu.o
rknpu-y += rknpu_gem.o

SRC := $(shell pwd)

all:
	$(MAKE) -C $(KERNEL_SRC) M=$(SRC) modules

modules_install:
	$(MAKE) -C $(KERNEL_SRC) M=$(SRC) modules_install

clean:
	$(MAKE) -C $(KERNEL_SRC) M=$(SRC) clean
