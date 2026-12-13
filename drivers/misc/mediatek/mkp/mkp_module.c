// SPDX-License-Identifier: GPL-2.0
/*
 * Copyright (C) 2002 Richard Henderson
 * Copyright (C) 2001 Rusty Russell, 2002, 2010 Rusty Russell IBM.
 * Copyright (C) 2021 MediaTek Inc.
 */

#include "mkp_module.h"
#include "mkp_api.h"

static void frob_mem(const struct module_memory *mem,
	enum helper_ops ops, uint32_t policy)
{
	int ret;

	if (!mem->base || !mem->size)
		return;

	BUG_ON((unsigned long)mem->base & (PAGE_SIZE - 1));
	BUG_ON((unsigned long)mem->size & (PAGE_SIZE - 1));
	ret = mkp_set_mapping_xxx_helper((unsigned long)mem->base,
		mem->size >> PAGE_SHIFT, policy, ops);
}

void module_enable_x(const struct module *mod, uint32_t policy)
{
	frob_mem(&mod->mem[MOD_TEXT], HELPER_MAPPING_X, policy);
	if (policy == MKP_POLICY_DRV)
		frob_mem(&mod->mem[MOD_INIT_TEXT], HELPER_MAPPING_X, policy);
}
void module_enable_ro(const struct module *mod, bool after_init, uint32_t policy)
{
	/* DO NOT CHANGE THE FOLLOWING ORDER */
	frob_mem(&mod->mem[MOD_TEXT], HELPER_MAPPING_RO, policy);
	frob_mem(&mod->mem[MOD_RODATA], HELPER_MAPPING_RO, policy);
	if (policy == MKP_POLICY_DRV) {
		frob_mem(&mod->mem[MOD_INIT_TEXT], HELPER_MAPPING_RO, policy);
		frob_mem(&mod->mem[MOD_INIT_RODATA], HELPER_MAPPING_RO, policy);
	}

	if (after_init)
		frob_mem(&mod->mem[MOD_RO_AFTER_INIT], HELPER_MAPPING_RO, policy);
}
void module_enable_nx(const struct module *mod, uint32_t policy)
{
	frob_mem(&mod->mem[MOD_RODATA], HELPER_MAPPING_NX, policy);
	/* DO NOT REMOVE THE FOLLOWING STEP */
	frob_mem(&mod->mem[MOD_RO_AFTER_INIT], HELPER_MAPPING_NX, policy);
	frob_mem(&mod->mem[MOD_DATA], HELPER_MAPPING_NX, policy);
	if (policy == MKP_POLICY_DRV) {
		frob_mem(&mod->mem[MOD_INIT_RODATA], HELPER_MAPPING_NX, policy);
		frob_mem(&mod->mem[MOD_INIT_DATA], HELPER_MAPPING_NX, policy);
	}
}
