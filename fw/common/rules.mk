# Shared rules, tool paths, and multi-FW build helpers for all modules under fw/modules/<mod>/.
# Include via: include ../../common/rules.mk

PKG_ROOT      := $(abspath ../../..)
FW_ROOT       := $(PKG_ROOT)/fw
COMMON        := $(FW_ROOT)/common
LIB_DIR       := $(FW_ROOT)/lib/build

TOOLCHAIN_DIR ?= $(abspath $(PKG_ROOT)/../toolchains)
ORIG_FW_DIR   ?= $(abspath $(PKG_ROOT)/../original-psp-fw-decrypted)

TC_BIN        := $(TOOLCHAIN_DIR)/bin
TOOLCHAIN     := $(TOOLCHAIN_DIR)/psp-gcc-1.5.1/bin
PSP_FWS       := $(PKG_ROOT)/vendor/psp-fws
UOFW          := $(PKG_ROOT)/vendor/uofw
TOOLS         := $(PKG_ROOT)/tools

# Default FW 1.00 compiler aliases (used by 1.00 module Makefiles)
CC            := $(TOOLCHAIN)/psp-gcc
CXX           := $(TOOLCHAIN)/psp-g++
AS            := $(TOOLCHAIN)/psp-as

# Versioned compilers for multi-FW modules
CC_1.5.1      := $(TC_BIN)/psp-gcc-1.5.1
CC_1.6.1      := $(TC_BIN)/psp-gcc-1.6.1
CC_1.8.3      := $(TC_BIN)/psp-gcc-1.8.3
CC_1.8.4      := $(TC_BIN)/psp-gcc-1.8.4
CC_1.9.2      := $(TC_BIN)/psp-gcc-1.9.2
CC_1.11.0     := $(TC_BIN)/psp-gcc-1.11.0
PSP_AS        := $(TC_BIN)/psp-as

BUILD_EXPORTS := $(TOOLS)/build-exports/psp-build-exports
FIXUP_IMPORTS := $(TOOLS)/fixup-imports/psp-fixup-imports
KPRXGEN       := $(TOOLS)/kprxgen/psp-kprxgen

LINKFILE_100  := $(COMMON)/linkfile_100.prx
LINKFILE_250  := $(COMMON)/linkfile_250.prx
REGROUP_S     := $(COMMON)/regroup_s.py
CHECK_PRX     := $(COMMON)/check_prx.py
GENERIC_MOD_C := $(COMMON)/module.c
RO_ALIGN_S    := $(COMMON)/ro_align.S

UOFW_INC      := -I$(UOFW)/include -I$(UOFW)/include/common
COMMON_INC    := -I$(COMMON) -I$(PSP_FWS)/include $(UOFW_INC)

# Original Sony .comment ident strings by toolchain version
COMMENT_151   := -DCOMMENT_STR='"GCC: (GNU) 3.3.3+allegrex-2.2.1-psp-1.5.1.internal"'
COMMENT_161   := -DCOMMENT_STR='"GCC: (GNU) 3.3.3+allegrex-2.2.2-psp-1.6.1.internal"'
COMMENT_183   := -DCOMMENT_STR='"GCC: (GNU) 3.3.3+allegrex-2.2.2-psp-1.8.3.internal"'
COMMENT_184   := -DCOMMENT_STR='"GCC: (GNU) 3.3.3+allegrex-2.2.2-psp-1.8.4.internal"'
COMMENT_192   := -DCOMMENT_STR='"GCC: (GNU) 3.3.6+allegrex-2.2.2-psp-1.9.2.internal"'
COMMENT_1110  := -DCOMMENT_STR='"GCC: (GNU) 3.3.6+allegrex-2.2.2-psp-1.11.0.internal"'

# Reusable single-TU multi-FW PRX build rule.
# Caller sets: TARGET, MOD_BASE_INC, MOD_LIBS, MOD_ENTRY (defaults to module_start),
#              MOD_META_BASE (e.g. -DMOD_NAME='"..."' -DMOD_ATTR=...)
# Arguments:
#   $(1)=FW   $(2)=SRC   $(3)=GCC_VER   $(4)=CFLAGS   $(5)=LIB_ERA
#   $(6)=EXP  $(7)=LINKFILE  $(8)=LAYOUT  $(9)=EXTRA_MODFLAGS  $(10)=EXTRA_DATA_C (optional)
MOD_ENTRY ?= module_start

define BUILD_SINGLE_TU_FW
$(1): build/$(1)/$(TARGET).prx
$(if $(filter-out 100,$(1)),check-$(1): build/$(1)/$(TARGET).prx
	@ORIG_FW_DIR=$$(ORIG_FW_DIR) python3 $$(CHECK_PRX) $$(REL_PRX) build/{fw}/$$(TARGET).prx $(1))
build/$(1)/$(TARGET).prx: $(2) $(GENERIC_MOD_C) $(6) $(7) $(10)
	@mkdir -p build/$(1)
	$(TC_BIN)/psp-gcc-$(3) $(4) -G0 -nostdlib -fno-ident $(MOD_BASE_INC) -c $(2) -o build/$(1)/$(TARGET).o
	$(if $(10),$(TC_BIN)/psp-gcc-$(3) -O2 -fno-common -fno-zero-initialized-in-bss -G0 -nostdlib -fno-ident $(MOD_BASE_INC) -c $(10) -o build/$(1)/data.o)
	$(TC_BIN)/psp-gcc-$(3) -O2 -G0 -nostdlib -fno-ident $(MOD_BASE_INC) $(COMMON_INC) $(MOD_META_BASE) $(9) -c $(GENERIC_MOD_C) -o build/$(1)/module.o
	$(BUILD_EXPORTS) -b $(6) > build/$(1)/exports.c
	$(TC_BIN)/psp-gcc-$(3) -O2 -G0 -nostdlib -fno-ident $(MOD_BASE_INC) -I$(UOFW)/include -fno-builtin -c build/$(1)/exports.c -o build/$(1)/exports.o
	$(TC_BIN)/psp-gcc-$(3) -nostdlib $(addprefix -L$(LIB_DIR)/,$(5)) -Wl,-q,-T$(7),-e,$(MOD_ENTRY) build/$(1)/$(TARGET).o build/$(1)/module.o $(if $(10),build/$(1)/data.o) $(MOD_LIBS) build/$(1)/exports.o -o build/$(1)/$(TARGET).elf
	$(FIXUP_IMPORTS) build/$(1)/$(TARGET).elf
	$(KPRXGEN) --layout=$(8) build/$(1)/$(TARGET).elf $$@
endef
