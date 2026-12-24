include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/kd/pspnet_adhoc_auth.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/pspnet_adhoc_auth -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start
LIBS        := -lsceNetIfhandle_driver_weak -lsceMemab_driver -lSysclibForKernel -lThreadManForKernel -lInterruptManagerForKernel_weak

TARGET     := pspnet_adhoc_auth
OBJS       := ro_align.o pspnet_adhoc_auth_tu0.o n25c_tu.o n25d_tu0.o n25d_tu1.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

pspnet_adhoc_auth.s: $(PSP_FWS)/src/pspnet_adhoc_auth/pspnet_adhoc_auth.c
	$(CC) -O2 -frename-registers $(BASE_CFLAGS) -S $< -o $@

n25c.s: $(PSP_FWS)/src/pspnet_adhoc_auth/n25c.c
	$(CC) -O2 -frename-registers -fno-if-conversion -fno-crossjumping $(BASE_CFLAGS) -S $< -o $@

n25d.s: $(PSP_FWS)/src/pspnet_adhoc_auth/n25d.c
	$(CC) -O2 -frename-registers $(BASE_CFLAGS) -S $< -o $@

n25d_p0.s n25d_p1.s: n25d.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< func_00001CE4 n25d_p0.s n25d_p1.s

pspnet_adhoc_auth_tu0.o: pspnet_adhoc_auth.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

n25c_tu.o: n25c.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

n25d_tu0.o: n25d_p0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

n25d_tu1.o: n25d_p1.s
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
