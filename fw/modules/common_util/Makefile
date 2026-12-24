include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/vsh/module/common_util.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/common_util -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start -Wl,--defsym,PRX_ZERO=0
LIBS        := -lscePaf -lsceReg -lIoFileMgrForUser -lThreadManForUser -lsceSuspendForUser

TARGET     := common_util
OBJS       := crti.o ro_align.o common_util_crtbegin.o common_util_main.o common_util_o0.o common_util_crtend.o crtn.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

common_util.s: $(PSP_FWS)/src/common_util/common_util.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

common_util_o0.s: $(PSP_FWS)/src/common_util/common_util_o0.c $(REGROUP_S)
	$(CXX) -x c++ -O0 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

common_util_crtend.s: $(PSP_FWS)/src/common_util/common_util_crtend.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

common_util_crtbegin.s common_util_main.s: common_util.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< AFTER:func_000000AC common_util_crtbegin.s common_util_main.s

common_util_crtbegin_merged.s: crtbegin_init.S common_util_crtbegin.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ crtbegin_init.S common_util_crtbegin.s

common_util_crtbegin.o: common_util_crtbegin_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

common_util_main.o: common_util_main.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

common_util_o0.o: common_util_o0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

common_util_crtend_merged.s: common_util_crtend.s crtend_init.S $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ common_util_crtend.s crtend_init.S

common_util_crtend.o: common_util_crtend_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

crti.o: crti.S
	$(CC) $(ASFLAGS) -c $< -o $@

crtn.o: crtn.S
	$(CC) $(ASFLAGS) -c $< -o $@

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
	$(FIXUP_IMPORTS) -V scePaf:1:0 $@

$(TARGET).prx: $(TARGET).elf $(KPRXGEN)
	$(KPRXGEN) --old-layout $< $@

check: check-100

check-100: $(TARGET).prx
	@cmp $(ORIG_PRX) $(TARGET).prx && echo 'MATCH: $(TARGET).prx' || (echo 'MISMATCH: $(TARGET).prx'; false)

clean:
	rm -f $(TARGET).prx $(TARGET).elf *.o *.s exports.c
