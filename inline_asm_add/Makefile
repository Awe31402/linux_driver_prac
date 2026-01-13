SHELL = /bin/bash
TOOLCHAIN_SCRIPT = ../aarch64_qemu_toolchain.sh

TARGET = main
SRC = main.c

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SRC)
	. $(TOOLCHAIN_SCRIPT) && $${CC} -o $@ $<

clean:
	rm -f $(TARGET)
