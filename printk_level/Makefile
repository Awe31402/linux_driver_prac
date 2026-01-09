# Makefile for Hello World kernel module

# Module name
obj-m += printk_level.o

# Cross-compilation settings for ARM64
ARCH ?= arm64
CROSS_COMPILE ?= aarch64-poky-linux-

# Kernel build directory
# For cross-compilation, you need to specify the kernel source directory
# Example: KDIR ?= /path/to/your/arm64/linux/kernel/source
KDIR ?= $(LINUX_MOD)

# Current directory
PWD := $(shell pwd)

# Default target: build the module
all:
	$(MAKE) -C $(KDIR) M=$(PWD) ARCH=$(ARCH) CROSS_COMPILE=$(CROSS_COMPILE) modules

# Clean target: remove build artifacts
clean:
	$(MAKE) -C $(KDIR) M=$(PWD) ARCH=$(ARCH) CROSS_COMPILE=$(CROSS_COMPILE) clean

# Install target: install the module
install:
	$(MAKE) -C $(KDIR) M=$(PWD) ARCH=$(ARCH) CROSS_COMPILE=$(CROSS_COMPILE) modules_install

# Help target
help:
	@echo "Available targets:"
	@echo "  all     - Build the kernel module (default)"
	@echo "  clean   - Remove build artifacts"
	@echo "  install - Install the module to the system"
	@echo "  load    - Load the module into the kernel"
	@echo "  unload  - Unload the module from the kernel"
	@echo "  test    - Load module and show kernel messages"

# Load the module
load:
	sudo insmod printk_level.ko

# Unload the module
unload:
	sudo rmmod printk_level

# Test: load module and show messages
test: all
	@echo "Loading module..."
	sudo insmod printk_level.ko
	@echo "Kernel messages:"
	dmesg | tail -5
	@echo "Unloading module..."
	sudo rmmod printk_level
	@echo "Kernel messages after unload:"
	dmesg | tail -5

.PHONY: all clean install load unload test help
