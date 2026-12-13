# SPDX-License-Identifier: GPL-2.0
ccflags-y += -I$(src)
ccflags-y += -I$(srctree)/drivers/misc/mediatek/typec/rock/tcpc/inc
ccflags-y += -I$(srctree)/drivers/misc/mediatek/power_throttling
ccflags-y += -I$(srctree)/drivers/misc/mediatek/include
ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat

obj-$(CONFIG_BATTERY_MT6358) += mt6358_battery.o
mt6358_battery-objs := mtk_battery_coulomb_service.o mtk_battery.o mtk_battery_algo.o mt6358-gauge.o mtk_battery_daemon.o

obj-$(CONFIG_CHARGER_MT6360) += mt6360_pmu_chg.o
obj-$(CONFIG_CHARGER_BQ2589x_charger) += bq2589x_charger.o
obj-$(CONFIG_BATTERY_ID_ADC) += battery_id_adc.o
obj-$(CONFIG_CHARGER_RT9759) += rt9759.o
obj-$(CONFIG_MTK_CHARGER_TYPE_DETECT) += mtk_chg_type_det.o

obj-$(CONFIG_MTK_CHARGER) += mtk_charger_framework.o mtk_pd_charging.o charger_class.o adapter_class.o mtk_charger_algorithm_class.o mtk_pd_adapter.o
mtk_charger_framework-objs := mtk_charger.o mtk_charger_intf.o mtk_basic_charger.o mtk_pulse_charger.o
mtk_pd_charging-objs := mtk_pd.o mtk_pd_hal.o

obj-$(CONFIG_MTK_PUMP_EXPRESS_PLUS_20_SUPPORT) += mtk_pep20.o
mtk_pep20-objs := mtk_pe2.o mtk_pe2_hal.o
obj-$(CONFIG_MTK_PUMP_EXPRESS_PLUS_SUPPORT) += mtk_pep.o
mtk_pep-objs := mtk_pe.o mtk_pe_hal.o
obj-$(CONFIG_MTK_PUMP_EXPRESS_40_SUPPORT) += mtk_pep40.o
mtk_pep40-objs := mtk_pe4.o mtk_pe4_hal.o
obj-$(CONFIG_MTK_PUMP_EXPRESS_50_SUPPORT) += mtk_pep50.o
mtk_pep50-objs := mtk_pe5.o mtk_pe5_hal.o

obj-$(CONFIG_MTK_BATTERY_SYSFS) += mtk_battery_sysfs.o
