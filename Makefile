PKG_ROOT      := $(abspath .)
TOOLCHAIN_DIR ?= $(abspath $(PKG_ROOT)/../toolchains)
ORIG_FW_DIR   ?= $(abspath $(PKG_ROOT)/../original-psp-fw-decrypted)

export TOOLCHAIN_DIR
export ORIG_FW_DIR

.PHONY: all tools fw fw100 dmacman check check-fw100 check-dmacman clean

all: fw

tools:
	@$(MAKE) -C tools

fw: tools
	@$(MAKE) -C fw all

fw100: tools
	@$(MAKE) -C fw fw100

dmacman: tools
	@$(MAKE) -C fw dmacman

check: tools
	@$(MAKE) -C fw check

check-fw100: tools
	@$(MAKE) -C fw check-fw100

check-dmacman: tools
	@$(MAKE) -C fw lib
	@$(MAKE) -C fw/modules/dmacman check

clean:
	@$(MAKE) -C fw clean
	@$(MAKE) -C tools mrproper
