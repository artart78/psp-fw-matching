include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/kd/usbstormgr.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/usbstormgr -Wa,-I$(PSP_FWS)
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start -Wl,--defsym,D_00004AE2=D_00005130+0x2
LIBS        := -lSysclibForKernel -lThreadManForKernel -lsceSuspendForKernel -lsceUsbstor_internal -lsceMgr_driver_weak

TARGET     := usbstormgr
OBJS       := ro_align.o usbstormgr_tu0.o usbstormgr_tu1.o module.o data.o bss_tail.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

usbstormgr.s: $(PSP_FWS)/src/usbstormgr/usbstormgr.c
	$(CC) -Os -g $(BASE_CFLAGS) -S $< -o $@

usbstormgr_00003B84.s: $(PSP_FWS)/src/usbstormgr/usbstormgr_00003B84.c
	$(CC) -Os -fno-sched-interblock $(BASE_CFLAGS) -S $< -o $@

usbstormgr_00003D14.s: $(PSP_FWS)/src/usbstormgr/usbstormgr_00003D14.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

usbstormgr_tu0.s: usbstormgr.s usbstormgr_00003B84.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ usbstormgr.s usbstormgr_00003B84.s

usbstormgr_tu0.o: usbstormgr_tu0.s
	$(AS) -EL -G0 -I$(PSP_FWS) $< -o $@

usbstormgr_tu1.o: usbstormgr_00003D14.s
	$(AS) -EL -G0 -I$(PSP_FWS) $< -o $@

module.o: module.c $(COMMON)/fw_module.h
	$(CC) -O2 $(BASE_CFLAGS) $(COMMON_INC) -c $< -o $@

data.o: data.c
	$(CC) -O2 -fno-common -fno-zero-initialized-in-bss $(BASE_CFLAGS) -c $< -o $@

bss_tail.o: bss_tail.c
	$(CC) -O2 -fno-common $(BASE_CFLAGS) -c $< -o $@

exports.c: exports.exp $(BUILD_EXPORTS)
	$(BUILD_EXPORTS) -b $< > $@

exports.o: exports.c
	$(CC) -O2 $(BASE_CFLAGS) -I$(UOFW)/include -fno-builtin -c $< -o $@

$(TARGET).elf: $(OBJS) $(EXPORT_OBJ) $(LINKFILE_100)
	$(CC) $(LDFLAGS) $(OBJS) $(LIBS) $(EXPORT_OBJ) -o $@
	$(FIXUP_IMPORTS) $@

$(TARGET).prx: $(TARGET).elf $(KPRXGEN)
	$(KPRXGEN) --old-layout $< $@

check: check-100

check-100: $(TARGET).prx
	@cmp $(ORIG_PRX) $(TARGET).prx && echo 'MATCH: $(TARGET).prx' || (echo 'MISMATCH: $(TARGET).prx'; false)

clean:
	rm -f $(TARGET).prx $(TARGET).elf *.o *.s exports.c
