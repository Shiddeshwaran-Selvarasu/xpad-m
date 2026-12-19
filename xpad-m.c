// SPDX-License-Identifier: GPL-2.0
/*
 * xpad-m: Xbox 360 protocol gamepad driver with a mouse mode.
 * This driver currently supports the EvoFox One Z (Stealth).
 *
 * This driver supports following functionalities as of now:
 *  1. load/unload this driver on USB dongle connect disconnect
 */

#include <linux/module.h>
#include <linux/init.h>
#include <linux/usb.h>

#define DRIVER_NAME "xpad-m"

/*
 * Table of devices that work with this driver
 *	1. EvoFox One Z - 413d:2131(vend_id:prod_id) 0xff 0x5d 0x01 (Xbox)
 */
static struct usb_device_id xpad_m_device_table[] = {
		{ USB_DEVICE_AND_INTERFACE_INFO(0x413d, 0x2131, 0xff, 0x5d, 0x01) },
		{ }                      /* Terminating entry */
};
MODULE_DEVICE_TABLE(usb, xpad_m_device_table);

static int xpadm_probe(struct usb_interface *intf, const struct usb_device_id *id)
{
	dev_info(&intf->dev, "connected\n");
	return 0;
}

static void xpadm_disconnect(struct usb_interface *intf)
{
	pr_info("xpad-m: Device Disconnected\n");
}

static struct usb_driver xpad_m = {
	.name		= DRIVER_NAME,
	.probe		= xpadm_probe,
	.disconnect	= xpadm_disconnect,
	.id_table	= xpad_m_device_table,
};

module_usb_driver(xpad_m);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Shiddeshwaran Selvarasu");
MODULE_DESCRIPTION("Xbox 360 protocol gamepad driver with mouse mode");
