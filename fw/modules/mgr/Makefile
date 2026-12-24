include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/kd/mgr.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/mgr -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start
LIBS        := -lKDebugForKernel -lSysclibForKernel -lInterruptManagerForKernel_weak -lsceSuspendForKernel -lThreadManForKernel -lIoFileMgrForKernel -lsceMScm_driver -lsceIdStorage_driver

TARGET     := mgr
OBJS       := ro_align.o mgr.o mgr_seed.o mgr_seed_2964.o mgr_seed_2A4C.o mgr_seed_3578.o mgr_seed_tu5.o mgr_wicv.o mgr_seed3.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=8 -c $< -o $@

mgr.s: $(PSP_FWS)/src/mgr/mgr.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr_seed.s: $(PSP_FWS)/src/mgr/mgr_seed.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr_seed_2964.s: $(PSP_FWS)/src/mgr/mgr_seed_2964.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr_seed_2A4C.s: $(PSP_FWS)/src/mgr/mgr_seed_2A4C.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr_seed_3578.s: $(PSP_FWS)/src/mgr/mgr_seed_3578.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr_seed_378C.s: $(PSP_FWS)/src/mgr/mgr_seed_378C.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr_seed_6288.s: $(PSP_FWS)/src/mgr/mgr_seed_6288.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr_seed_6300.s: $(PSP_FWS)/src/mgr/mgr_seed_6300.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr_ms.s: $(PSP_FWS)/src/mgr/mgr_ms.c
	$(CC) -O2 -fno-reorder-blocks $(BASE_CFLAGS) -S $< -o $@

mgr_ms_8754.s: $(PSP_FWS)/src/mgr/mgr_ms_8754.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr_seed2.s: $(PSP_FWS)/src/mgr/mgr_seed2.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr_wicv.s: $(PSP_FWS)/src/mgr/mgr_wicv.c
	$(CC) -Os -fforce-addr $(BASE_CFLAGS) -S $< -o $@

mgr_seed3.s: $(PSP_FWS)/src/mgr/mgr_seed3.c
	$(CC) -Os $(BASE_CFLAGS) -S $< -o $@

mgr.o: mgr.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

mgr_seed.o: mgr_seed.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

mgr_seed_2964.o: mgr_seed_2964.s
	$(AS) -EL -G0 -g -I$(PSP_FWS) -Irodata $< -o $@

mgr_seed_2A4C.o: mgr_seed_2A4C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

mgr_seed_3578.o: mgr_seed_3578.s
	$(AS) -EL -G0 -g -I$(PSP_FWS) -Irodata $< -o $@

mgr_seed_tu5.s: mgr_seed_378C.s mgr_seed_6288.s mgr_seed_6300.s mgr_ms.s mgr_ms_8754.s mgr_seed2.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ mgr_seed_378C.s nodelay:mgr_seed_6288.s mgr_seed_6300.s mgr_ms.s mgr_ms_8754.s mgr_seed2.s

mgr_seed_tu5.o: mgr_seed_tu5.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

mgr_wicv.o: mgr_wicv.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

mgr_seed3.o: mgr_seed3.s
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
