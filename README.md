# xpad-m

An Xbox 360 protocol (XUSB) gamepad driver for Linux, written from scratch, with a **mouse mode**: hold Back + Start for one second and the left stick moves the cursor, the right stick scrolls, and A/B/X click.

It's a learning project, built and tested against Linux 7.4 in QEMU with USB passthrough, on an EvoFox Z Stealth (`413d:2131`). It is **not** a fork of the mainline `xpad` driver; the name only points at the protocol it speaks.

## Status

Early: the module is a placeholder. The plan, by milestone:

1. Learn the protocol (usbmon captures) — done, see the notes in [kernel-learning](https://github.com/Shiddeshwaran-Selvarasu/kernel-learning/tree/main/notes/gamepad)
2. Skeleton USB driver: bind to interface 0, read the interrupt IN endpoint
3. Gamepad input device: buttons, sticks, triggers, D-pad
4. Rumble through the force-feedback API
5. Mouse mode
6. Hardening and a desktop demo

## Supported devices

| VID:PID | Device | Notes |
| --- | --- | --- |
| `413d:2131` | EvoFox Z Stealth (wireless receiver) | Stalls the `xpad` "magic message"; streams reports continuously |

Matching is per device and on interface 0 only (`ff/5d/01`), so the receiver's HID interfaces stay with `usbhid`.

## Building

```bash
make                                        # against ~/kernel/linux (QEMU test kernel)
make KDIR=/lib/modules/$(uname -r)/build    # against the running host kernel
```

On a host that also has `xpad`, unload it first (`sudo modprobe -r xpad`), or it may claim the pad before `xpad-m`.

The kernel turns the hyphen into an underscore, so the module shows as `xpad_m` in `lsmod` and `/sys/module/`.

## License

GPL-2.0
