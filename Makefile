# Out-of-tree build.
#   make                       build against the QEMU test kernel (~/kernel/linux)
#   make KDIR=/lib/modules/$(uname -r)/build   build for the running host kernel
KDIR ?= $(HOME)/kernel/linux

all:
	$(MAKE) -C $(KDIR) M=$(CURDIR) modules

clean:
	$(MAKE) -C $(KDIR) M=$(CURDIR) clean

.PHONY: all clean
