include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/kd/pspnet_adhoc_matching.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/pspnet_adhoc_matching -Wa,-I$(PSP_FWS)
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start
LIBS        := -lsceNet -lsceNetAdhoc -lKernel_Library -lThreadManForUser

TARGET     := pspnet_adhoc_matching
OBJS       := ro_align.o matching_tu0.o matching_tu1.o module.o data.o bss_tail.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

pspnet_adhoc_matching.s: $(PSP_FWS)/src/pspnet_adhoc_matching/pspnet_adhoc_matching.c
	$(CC) -O2 -frename-registers $(BASE_CFLAGS) -S $< -o $@

matching_p0.s matching_p1.s: pspnet_adhoc_matching.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< func_0000213C matching_p0.s matching_p1.s

matching_tu0.o: matching_p0.s
	$(AS) -EL -G0 -I$(PSP_FWS) $< -o $@

matching_tu1.o: matching_p1.s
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
