# Unified static stub library builder for all firmware eras:
#   build/100/  - 80 FW 1.00 static stub libraries (from src/100/*.S)
#   build/150/  - FW 1.50-1.52 multi-FW stub libraries (ver=0x11, unsorted)
#   build/200/  - FW 2.00-2.50 multi-FW stub libraries (ver=0x11, INT len=6, unsorted)
#   build/260/  - FW 2.60-4.05 multi-FW stub libraries (ver=0x11, INT len=6, NID-sorted)
#   build/600/  - FW 5.00-6.61 multi-FW stub libraries (ver=0x11, INT/TM len=6, NID-sorted)
#   build/370/, 380/, 395/, 500/, 630/, 660/ - randomized NID overlays (e.g. sceI2c_driver)

PKG_ROOT      := $(abspath ../..)
TOOLCHAIN_DIR ?= $(abspath $(PKG_ROOT)/../toolchains)
TOOLCHAIN     := $(TOOLCHAIN_DIR)/psp-gcc-1.5.1/bin

CC            := $(TOOLCHAIN)/psp-gcc
AR            := $(TOOLCHAIN)/psp-ar
ASFLAGS       := -G0 -I.

# ---- Base multi-FW eras (150, 200, 260, 600) ----
ERAS := 150 200 260 600

I2C_UNSORTED  := -DI2C_ORD_SETCLK=00 -DI2C_NID_SETCLK=0xD6E9836A \
                 -DI2C_ORD_TX=01     -DI2C_NID_TX=0xE9463B99 \
                 -DI2C_ORD_TXRX=02   -DI2C_NID_TXRX=0x6536B1B6
I2C_SORTED    := -DI2C_ORD_SETCLK=D6E9836A -DI2C_NID_SETCLK=0xD6E9836A \
                 -DI2C_ORD_TX=E9463B99     -DI2C_NID_TX=0xE9463B99 \
                 -DI2C_ORD_TXRX=6536B1B6   -DI2C_NID_TXRX=0x6536B1B6

FLAGS_150 := -DLIB_VER=0x0011 -DINT_LEN=5 -DTM_LEN=5 -DNID_SORTED=0 $(I2C_UNSORTED)
FLAGS_200 := -DLIB_VER=0x0011 -DINT_LEN=6 -DTM_LEN=5 -DNID_SORTED=0 $(I2C_UNSORTED)
FLAGS_260 := -DLIB_VER=0x0011 -DINT_LEN=6 -DTM_LEN=5 -DNID_SORTED=1 $(I2C_SORTED)
FLAGS_600 := -DLIB_VER=0x0011 -DINT_LEN=6 -DTM_LEN=6 -DNID_SORTED=1 \
             -DI2C_ORD_SETCLK=9F3CBEA3 -DI2C_NID_SETCLK=0x9F3CBEA3 \
             -DI2C_ORD_TX=8ABA796F     -DI2C_NID_TX=0x8ABA796F \
             -DI2C_ORD_TXRX=C7DF1502   -DI2C_NID_TXRX=0xC7DF1502

# ---- Randomized sceI2c_driver NID overlay eras ----
I2C_OVERLAY_ERAS := 370 380 395 500 630 660

FLAGS_370 := -DLIB_VER=0x0011 -DI2C_ORD_SETCLK=4C4D307D -DI2C_NID_SETCLK=0x4C4D307D \
                              -DI2C_ORD_TX=3E80997A     -DI2C_NID_TX=0x3E80997A \
                              -DI2C_ORD_TXRX=1B370D62   -DI2C_NID_TXRX=0x1B370D62
FLAGS_380 := -DLIB_VER=0x0011 -DI2C_ORD_SETCLK=A899F230 -DI2C_NID_SETCLK=0xA899F230 \
                              -DI2C_ORD_TX=45EA60ED     -DI2C_NID_TX=0x45EA60ED \
                              -DI2C_ORD_TXRX=B2221AEC   -DI2C_NID_TXRX=0xB2221AEC
FLAGS_395 := -DLIB_VER=0x0011 -DI2C_ORD_SETCLK=E9040741 -DI2C_NID_SETCLK=0xE9040741 \
                              -DI2C_ORD_TX=0F854F50     -DI2C_NID_TX=0x0F854F50 \
                              -DI2C_ORD_TXRX=D48D0472   -DI2C_NID_TXRX=0xD48D0472
FLAGS_500 := -DLIB_VER=0x0011 -DI2C_ORD_SETCLK=EF4EF213 -DI2C_NID_SETCLK=0xEF4EF213 \
                              -DI2C_ORD_TX=48674B64     -DI2C_NID_TX=0x48674B64 \
                              -DI2C_ORD_TXRX=ECE95479   -DI2C_NID_TXRX=0xECE95479
FLAGS_630 := -DLIB_VER=0x0011 -DI2C_ORD_SETCLK=0AE2B296 -DI2C_NID_SETCLK=0x0AE2B296 \
                              -DI2C_ORD_TX=FFBDD2D9     -DI2C_NID_TX=0xFFBDD2D9 \
                              -DI2C_ORD_TXRX=5448C9C9   -DI2C_NID_TXRX=0x5448C9C9
FLAGS_660 := -DLIB_VER=0x0011 -DI2C_ORD_SETCLK=62C7E1E4 -DI2C_NID_SETCLK=0x62C7E1E4 \
                              -DI2C_ORD_TX=8CBD8CCF     -DI2C_NID_TX=0x8CBD8CCF \
                              -DI2C_ORD_TXRX=47BDEAAA   -DI2C_NID_TXRX=0x47BDEAAA

INT_IDS := 0000 0001 0002 0003 0004 0005 0006 0007
SYS_IDS := 0000 0001
TM_IDS  := 0000 0001 0002 0003 0004 0005 0006 0007 0008 0009 0010 0011 0012 0013 0014 0015
SE_IDS  := 0000 0001 0002
I2C_IDS := 0000 0001 0002 0003
SUS_IDS := 0000 0001 0002
KDB_IDS := 0000 0001

ERA_LIBS := $(foreach e,$(ERAS), \
  build/$(e)/libInterruptManagerForKernel.a \
  build/$(e)/libSysclibForKernel.a \
  build/$(e)/libThreadManForKernel.a \
  build/$(e)/libsceSysEventForKernel.a \
  build/$(e)/libsceI2c_driver.a \
  build/$(e)/libsceSuspendForKernel.a \
  build/$(e)/libKDebugForKernel.a) \
  $(foreach e,$(I2C_OVERLAY_ERAS),build/$(e)/libsceI2c_driver.a)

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

build/$(1)/libsceSysEventForKernel.a: $$(addprefix build/$(1)/obj/sceSysEventForKernel_,$$(SE_IDS:=.o))
	@rm -f $$@
	$$(AR) rcs $$@ $$^

build/$(1)/libsceI2c_driver.a: $$(addprefix build/$(1)/obj/sceI2c_driver_,$$(I2C_IDS:=.o))
	@rm -f $$@
	$$(AR) rcs $$@ $$^

build/$(1)/libsceSuspendForKernel.a: $$(addprefix build/$(1)/obj/sceSuspendForKernel_,$$(SUS_IDS:=.o))
	@rm -f $$@
	$$(AR) rcs $$@ $$^

build/$(1)/libKDebugForKernel.a: $$(addprefix build/$(1)/obj/KDebugForKernel_,$$(KDB_IDS:=.o))
	@rm -f $$@
	$$(AR) rcs $$@ $$^
endef

define I2C_OVERLAY_RULES
build/$(1)/obj/%.o: src/era/stubs.S pspimport.s
	@mkdir -p $$(@D)
	$$(CC) $$(ASFLAGS) $$(FLAGS_$(1)) -DF_$$* -c $$< -o $$@

build/$(1)/libsceI2c_driver.a: $$(addprefix build/$(1)/obj/sceI2c_driver_,$$(I2C_IDS:=.o))
	@rm -f $$@
	$$(AR) rcs $$@ $$^
endef

$(foreach e,$(ERAS),$(eval $(call ERA_RULES,$(e))))
$(foreach e,$(I2C_OVERLAY_ERAS),$(eval $(call I2C_OVERLAY_RULES,$(e))))

clean:
	rm -rf build
