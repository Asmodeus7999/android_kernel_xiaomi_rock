#
# Copyright (C) 2019 MediaTek Inc.
#
# This program is free software: you can redistribute it and/or modify
# it under the terms of the GNU General Public License version 2 as
# published by the Free Software Foundation.
#
# This program is distributed in the hope that it will be useful,
# but WITHOUT ANY WARRANTY; without even the implied warranty of
# MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
# GNU General Public License for more details.
#

# assign value
UTIL_DIR = util

# declare apusys version
APUSYS_VERSION_MIDWARE = 2.0
APUSYS_VERSION_SAMPLE = 2.0
APUSYS_VERSION_DEBUG = 1.0
APUSYS_VERSION_MNOC = 1.5
APUSYS_VERSION_VPU = 4.5
APUSYS_VERSION_REVISER = 2.0

# target object
obj-$(CONFIG_MTK_APUSYS_SUPPORT) += apusys.o

# common include path
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/include/

# core makefile
apusys-y += core/apusys_core.o

# middleware makefile
ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/slbc/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/debug/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/midware/$(APUSYS_VERSION_MIDWARE)/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/midware/$(APUSYS_VERSION_MIDWARE)/ap/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/midware/$(APUSYS_VERSION_MIDWARE)/rv/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/midware/$(APUSYS_VERSION_MIDWARE)/ap/dummy/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/$(UTIL_DIR)/

apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_mem_drv.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_mem_rsc.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_drv.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_ctx.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_dev.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_ioctl.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_mem.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_mem_dma.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_mem_aram.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_mem_pool.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_cmd.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_cmn.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_hs.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_sysfs.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_dbg.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_import.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/mdw_util.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/ap/mdw_ap.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/ap/mdw_ap_cmd.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/ap/mdw_ap_sched.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/ap/mdw_ap_dispr.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/ap/mdw_ap_queue.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/ap/mdw_ap_queue_deadline.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/ap/mdw_ap_queue_norm.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/ap/mdw_ap_rsc.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/ap/mdw_ap_tag.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/ap/dummy/mdw_dmy.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/rv/mdw_rv.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/rv/mdw_rv_cmd.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/rv/mdw_rv_dev.o
apusys-y += midware/$(APUSYS_VERSION_MIDWARE)/rv/mdw_rv_tag.o

apusys-$(CONFIG_FTRACE) += $(UTIL_DIR)/apusys_trace.o
apusys-y += $(UTIL_DIR)/apu_bmap.o

# edma driver makefile
apusys-y += edma/edma_driver.o
apusys-y += edma/edma_dbgfs.o
apusys-y += edma/edma_cmd_hnd.o
apusys-y += edma/edma_plat_device.o
apusys-y += edma/edma_v20.o
apusys-y += edma/edma_v30.o
apusys-y += edma/edma_rv.o
#apusys-y += edma/apusys_power_dummy.o


# reviser driver makefile
REVISER=$(srctree)/drivers/misc/mediatek/apusys/
REVISER_PLAT=reviser/$(APUSYS_VERSION_REVISER)/platform
REVISER_COMN=reviser/$(APUSYS_VERSION_REVISER)/common

ccflags-y += -I$(REVISER)/$(REVISER_PLAT)
ccflags-y += -I$(REVISER)/$(REVISER_COMN)
ccflags-y += -I$(REVISER)/$(REVISER_PLAT)/v_1_0

apusys-y += $(REVISER_COMN)/reviser_drv.o
apusys-y += $(REVISER_COMN)/reviser_dbg.o
apusys-y += $(REVISER_COMN)/reviser_export.o
apusys-y += $(REVISER_COMN)/reviser_import.o
apusys-y += $(REVISER_COMN)/reviser_hw_mgt.o
apusys-y += $(REVISER_COMN)/reviser_mem.o
apusys-y += $(REVISER_COMN)/reviser_power.o
apusys-y += $(REVISER_COMN)/reviser_table_mgt.o
apusys-y += $(REVISER_COMN)/reviser_remote.o
apusys-y += $(REVISER_COMN)/reviser_remote_cmd.o

apusys-y += $(REVISER_PLAT)/reviser_device.o
apusys-y += $(REVISER_PLAT)/reviser_plat.o

apusys-y += $(REVISER_PLAT)/v_1_0/reviser_hw_v1_0.o
apusys-y += $(REVISER_PLAT)/v_1_0/reviser_plat_v1_0.o
apusys-y += $(REVISER_PLAT)/v_1_0/reviser_reg_v1_0.o
apusys-y += $(REVISER_PLAT)/v_rv/reviser_hw_vrv.o
apusys-y += $(REVISER_PLAT)/v_rv/reviser_plat_vrv.o



# mnoc makefile
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/mnoc/$(APUSYS_VERSION_MNOC)/common/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/mnoc/$(APUSYS_VERSION_MNOC)/platform/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/mnoc/$(APUSYS_VERSION_MNOC)/utilities/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/mnoc/$(APUSYS_VERSION_MNOC)/interface/

apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/common/mnoc_drv.o
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/common/mnoc_pmu.o
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/common/mnoc_tag.o
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/common/mnoc_rv.o
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/platform/mnoc_plat_device.o
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/platform/v1_50/mnoc_hw_v1_50.o
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/platform/v1_51/mnoc_hw_v1_51.o
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/platform/v1_52/mnoc_hw_v1_52.o
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/utilities/mnoc_util.o
ifneq (, $(CONFIG_MTK_QOS_FRAMEWORK))
ccflags-y += -I$(srctree)/drivers/misc/mediatek/qos/
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/common/mnoc_dbg.o
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/common/mnoc_qos.o
apusys-y += mnoc/$(APUSYS_VERSION_MNOC)/common/mnoc_qos_sys.o
endif

# debug makefile
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/debug/$(APUSYS_VERSION_DEBUG)/common/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/debug/$(APUSYS_VERSION_DEBUG)/interface/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/debug/$(APUSYS_VERSION_DEBUG)/platform/

ifeq ($(CONFIG_MTK_APUSYS_DEBUG),y)
apusys-y += debug/apu_tags.o
apusys-y += debug/apu_tp.o

apusys-y += debug/$(APUSYS_VERSION_DEBUG)/common/debug_drv.o
apusys-y += debug/$(APUSYS_VERSION_DEBUG)/platform/debug_plat_device.o
apusys-y += debug/$(APUSYS_VERSION_DEBUG)/platform/debug_platform.o
endif

ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/debug/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/include/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/midware/$(APUSYS_VERSION_MIDWARE)/

apusys-y += power/2.5/common/apu-tag.o
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/power/2.5/inc/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/power/3.0/inc/
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/power/3.0/inc/platform/
obj-$(CONFIG_MTK_APUSYS_SUPPORT) += power/

# mdla
APUSYS_SRC := $(srctree)/drivers/misc/mediatek/apusys
ccflags-y += -I$(APUSYS_SRC)/mdla/
apusys-y += $(shell cd $(APUSYS_SRC) && find mdla -name "*.c" | sed 's/\.c/\.o/g')

# vpu
VPU = vpu/$(APUSYS_VERSION_VPU)
ccflags-y += -I$(APUSYS_SRC)/$(VPU)
ifeq ($(CONFIG_MTK_APUSYS_VPU_DEBUG),y)
apusys-y += $(VPU)/vpu_tag.o
apusys-y += $(VPU)/vpu_met.o
endif
ifeq ($(CONFIG_MTK_APUSYS_VPU),y)
apusys-y += $(VPU)/vpu_main.o
apusys-y += $(VPU)/vpu_algo.o
apusys-y += $(VPU)/vpu_cmd.o
apusys-y += $(VPU)/vpu_hw.o
apusys-y += $(VPU)/vpu_mem.o
apusys-y += $(VPU)/vpu_power.o
apusys-y += $(VPU)/vpu_cfg.o
apusys-y += $(VPU)/vpu_debug.o
apusys-y += $(VPU)/vpu_dump.o
endif

# devapc
apusys-y += devapc/dapc.o
apusys-y += devapc/dapc_cfg.o

# apusys rv
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/apusys_rv/
apusys-y += apusys_rv/apu_config.o
apusys-y += apusys_rv/apu_coredump.o
apusys-y += apusys_rv/apu_excep.o
apusys-y += apusys_rv/apu_ipi.o
apusys-y += apusys_rv/apu_mbox.o
apusys-y += apusys_rv/apu_mem.o
apusys-y += apusys_rv/apu_rproc.o
apusys-y += apusys_rv/apu_procfs.o
apusys-y += apusys_rv/apu_timesync.o
apusys-y += apusys_rv/apu_deepidle.o
apusys-y += apusys_rv/apu_regdump.o
apusys-y += apusys_rv/apu_debug.o
ifneq ($(wildcard $(srctree)/drivers/misc/mediatek/apusys/apusys_rv/2.0/mt6879_plat.c),)
subdir-ccflags-y += -DMT6879_APUSYS_RV_PLAT_DATA
apusys-y += apusys_rv/2.0/mt6879_plat.o
endif
ifneq ($(wildcard $(srctree)/drivers/misc/mediatek/apusys/apusys_rv/1.0/mt6893_plat.c),)
subdir-ccflags-y += -DMT6893_APUSYS_RV_PLAT_DATA
apusys-y += apusys_rv/1.0/mt6893_plat.o
endif
ifneq ($(wildcard $(srctree)/drivers/misc/mediatek/apusys/apusys_rv/2.0/mt6895_plat.c),)
subdir-ccflags-y += -DMT6895_APUSYS_RV_PLAT_DATA
apusys-y += apusys_rv/2.0/mt6895_plat.o
endif
ifneq ($(wildcard $(srctree)/drivers/misc/mediatek/apusys/apusys_rv/2.0/mt6983_plat.c),)
subdir-ccflags-y += -DMT6983_APUSYS_RV_PLAT_DATA
apusys-y += apusys_rv/2.0/mt6983_plat.o
endif

# ipi
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/ipi/
ccflags-y += -I$(srctree)/drivers/rpmsg/
apusys-y += ipi/mtk_apu_rpmsg.o

# sw logger
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/sw_logger/
apusys-y += sw_logger/sw_logger.o

# mvpu
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/mvpu/
apusys-y += mvpu/mvpu_driver.o
apusys-y += mvpu/mvpu_plat_device.o
apusys-y += mvpu/mvpu_ipi.o
apusys-y += mvpu/mvpu_sysfs.o
apusys-y += mvpu/mvpu_sec.o

# hw logger
ccflags-y += -I$(srctree)/drivers/misc/mediatek/apusys/hw_logger/
apusys-y += hw_logger/hw_logger.o
