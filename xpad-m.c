// SPDX-License-Identifier: GPL-2.0
/*
 * xpad-m: Xbox 360 protocol gamepad driver with a mouse mode.
 *
 * Placeholder so the build works end to end. Milestone 2 replaces this
 * with the USB driver skeleton.
 */
#include <linux/module.h>
#include <linux/init.h>

static int __init xpad_m_init(void)
{
	pr_info("xpad_m: loaded (placeholder)\n");
	return 0;
}

static void __exit xpad_m_exit(void)
{
	pr_info("xpad_m: unloaded\n");
}

module_init(xpad_m_init);
module_exit(xpad_m_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Shiddeshwaran Selvarasu");
MODULE_DESCRIPTION("Xbox 360 protocol gamepad driver with mouse mode");
