# SPDX-License-Identifier: GPL-2.0-only
obj-$(CONFIG_POWER_RESET)	+= reset/
obj-$(CONFIG_POWER_SEQUENCING)	+= sequencing/
obj-$(CONFIG_POWER_SUPPLY)	+= supply/

ifneq ($(strip $(BUILD_TARGET_PRODUCT)),)
obj-$(CONFIG_POWER_SUPPLY)	+= supply-$(BUILD_TARGET_PRODUCT)/
endif
