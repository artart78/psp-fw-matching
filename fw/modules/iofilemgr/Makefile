include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/kd/iofilemgr.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/iofilemgr -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_bootstart
LIBS        := -lInterruptManagerForKernel_weak -lSysMemForKernel -lsceSuspendForKernel -lKDebugForKernel -lSysclibForKernel -lThreadManForKernel

TARGET     := iofilemgr
OBJS       := ro_align.o iofilemgr_tu0.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

iofilemgr.s: $(PSP_FWS)/src/iofilemgr/iofilemgr.c
	$(CC) -O2 -fno-builtin $(BASE_CFLAGS) -S $< -o $@

iofilemgr_cb.s: $(PSP_FWS)/src/iofilemgr/iofilemgr_cb.c
	$(CC) -O2 -fno-builtin -fno-gcse $(BASE_CFLAGS) -S $< -o $@

iofilemgr_tail.s: $(PSP_FWS)/src/iofilemgr/iofilemgr_tail.c
	$(CC) -O2 -fno-builtin $(BASE_CFLAGS) -S $< -o $@

iofilemgr_tu0.s: iofilemgr.s iofilemgr_cb.s iofilemgr_tail.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ iofilemgr.s iofilemgr_cb.s iofilemgr_tail.s

iofilemgr_tu0.o: iofilemgr_tu0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

module.o: module.c $(COMMON)/fw_module.h
	$(CC) -O2 $(BASE_CFLAGS) $(COMMON_INC) -c $< -o $@

data.o: data.c
	$(CC) -O2 -fno-common -fno-zero-initialized-in-bss $(BASE_CFLAGS) -c $< -o $@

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
