include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/vsh/module/dlgsample_plugin.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/dlgsample_plugin -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start
LIBS        := -lsceVshCommonGui -lscePaf

TARGET     := dlgsample_plugin
OBJS       := crti.o ro_align.o dlgsample_plugin.o dlgsample_plugin_main.o dlgsample_plugin_0002F4.o crtn.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

dlgsample_plugin.s: $(PSP_FWS)/src/dlgsample_plugin/dlgsample_plugin.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

dlgsample_plugin_00010C.s: $(PSP_FWS)/src/dlgsample_plugin/dlgsample_plugin_00010C.c $(REGROUP_S)
	$(CXX) -x c++ -Os -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

dlgsample_plugin_000230.s: $(PSP_FWS)/src/dlgsample_plugin/dlgsample_plugin_000230.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

dlgsample_plugin_0002F4.s: $(PSP_FWS)/src/dlgsample_plugin/dlgsample_plugin_0002F4.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

dlgsample_plugin_merged.s: crtbegin_init.S dlgsample_plugin.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ crtbegin_init.S dlgsample_plugin.s

dlgsample_plugin.o: dlgsample_plugin_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

dlgsample_plugin_main.s: dlgsample_plugin_00010C.s dlgsample_plugin_000230.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ dlgsample_plugin_00010C.s dlgsample_plugin_000230.s

dlgsample_plugin_main.o: dlgsample_plugin_main.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

dlgsample_plugin_0002F4_merged.s: dlgsample_plugin_0002F4.s crtend_init.S $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ dlgsample_plugin_0002F4.s crtend_init.S

dlgsample_plugin_0002F4.o: dlgsample_plugin_0002F4_merged.s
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
