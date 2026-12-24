# Unified static stub library builder for all firmware eras:
#   build/100/  - 80 FW 1.00 static stub libraries (from src/100/*.S)
#   build/150/  - FW 1.50-1.52 multi-FW stub libraries (ver=0x11, unsorted)
#   build/200/  - FW 2.00-2.50 multi-FW stub libraries (ver=0x11, INT len=6, unsorted)
#   build/260/  - FW 2.60-4.05 multi-FW stub libraries (ver=0x11, INT len=6, NID-sorted)
#   build/600/  - FW 5.00-6.61 multi-FW stub libraries (ver=0x11, INT/TM len=6, NID-sorted)

PKG_ROOT      := $(abspath ../..)
TOOLCHAIN_DIR ?= $(abspath $(PKG_ROOT)/../toolchains)
TOOLCHAIN     := $(TOOLCHAIN_DIR)/psp-gcc-1.5.1/bin

CC            := $(TOOLCHAIN)/psp-gcc
AR            := $(TOOLCHAIN)/psp-ar
ASFLAGS       := -G0 -I.

# ---- Multi-FW eras (150, 200, 260, 600) ----
ERAS := 150 200 260 600

FLAGS_150 := -DLIB_VER=0x0011 -DINT_LEN=5 -DTM_LEN=5 -DNID_SORTED=0
FLAGS_200 := -DLIB_VER=0x0011 -DINT_LEN=6 -DTM_LEN=5 -DNID_SORTED=0
FLAGS_260 := -DLIB_VER=0x0011 -DINT_LEN=6 -DTM_LEN=5 -DNID_SORTED=1
FLAGS_600 := -DLIB_VER=0x0011 -DINT_LEN=6 -DTM_LEN=6 -DNID_SORTED=1

INT_IDS := 0000 0001 0002 0003 0004 0005 0006 0007
SYS_IDS := 0000 0001
TM_IDS  := 0000 0001 0002 0003 0004 0005
SUS_IDS := 0000 0001 0002
KDB_IDS := 0000 0001

ERA_LIBS := $(foreach e,$(ERAS), \
  build/$(e)/libInterruptManagerForKernel.a \
  build/$(e)/libSysclibForKernel.a \
  build/$(e)/libThreadManForKernel.a \
  build/$(e)/libsceSuspendForKernel.a \
  build/$(e)/libKDebugForKernel.a)

# ---- FW 1.00 (80 static stub libraries from src/100/*.S) ----
.DEFAULT_GOAL := all
include libs_100.mk

.PHONY: all lib100 eras clean

all: lib100 eras

lib100: $(LIBS_100)

eras: $(ERA_LIBS)

define ERA_RULES
build/$(1)/obj/%.o: src/era/stubs.S pspimport.s
	@mkdir -p $$(@D)
	$$(CC) $$(ASFLAGS) $$(FLAGS_$(1)) -DF_$$* -c $$< -o $$@

build/$(1)/libInterruptManagerForKernel.a: $$(addprefix build/$(1)/obj/InterruptManagerForKernel_,$$(INT_IDS:=.o))
	@rm -f $$@
	$$(AR) rcs $$@ $$^

build/$(1)/libSysclibForKernel.a: $$(addprefix build/$(1)/obj/SysclibForKernel_,$$(SYS_IDS:=.o))
	@rm -f $$@
	$$(AR) rcs $$@ $$^

build/$(1)/libThreadManForKernel.a: $$(addprefix build/$(1)/obj/ThreadManForKernel_,$$(TM_IDS:=.o))
	@rm -f $$@
	$$(AR) rcs $$@ $$^

build/$(1)/libsceSuspendForKernel.a: $$(addprefix build/$(1)/obj/sceSuspendForKernel_,$$(SUS_IDS:=.o))
	@rm -f $$@
	$$(AR) rcs $$@ $$^

build/$(1)/libKDebugForKernel.a: $$(addprefix build/$(1)/obj/KDebugForKernel_,$$(KDB_IDS:=.o))
	@rm -f $$@
	$$(AR) rcs $$@ $$^
endef

$(foreach e,$(ERAS),$(eval $(call ERA_RULES,$(e))))

clean:
	rm -rf build
