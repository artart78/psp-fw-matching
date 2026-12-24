include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/vsh/module/opening_plugin.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/opening_plugin -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start -Wl,--defsym,PRX_ZERO=0
LIBS        := -lscePaf

TARGET     := opening_plugin
OBJS       := crti.o ro_align.o opening_plugin.o opening_plugin_main.o opening_plugin_0E08.o opening_plugin_str.o opening_plugin_micon.o opening_plugin_crtend.o crtn.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=8 -c $< -o $@

opening_plugin.s: $(PSP_FWS)/src/opening_plugin/opening_plugin.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

opening_plugin_main.s: $(PSP_FWS)/src/opening_plugin/opening_plugin_main.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN3paf10MiconRCPtrINS_13MovieResourceEEC2EPS1_ .text._ZN4VStrD2Ev
	rm -f $@.raw

opening_plugin_0E08.s: $(PSP_FWS)/src/opening_plugin/opening_plugin_0E08.c $(REGROUP_S)
	$(CXX) -x c++ -Os -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

opening_plugin_str.s: $(PSP_FWS)/src/opening_plugin/opening_plugin_str.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN3paf13MovieResourceD2Ev --keep-sections
	rm -f $@.raw

opening_plugin_micon.s: $(PSP_FWS)/src/opening_plugin/opening_plugin_micon.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN3paf12MiconPointeeD2Ev
	rm -f $@.raw

opening_plugin_crtend.s: $(PSP_FWS)/src/opening_plugin/opening_plugin_crtend.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

opening_plugin_merged.s: crtbegin_init.S opening_plugin.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ crtbegin_init.S opening_plugin.s

opening_plugin.o: opening_plugin_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

opening_plugin_main.o: opening_plugin_main.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

opening_plugin_0E08.o: opening_plugin_0E08.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

opening_plugin_str.o: opening_plugin_str.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

opening_plugin_micon.o: opening_plugin_micon.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

opening_plugin_crtend_merged.s: opening_plugin_crtend.s crtend_init.S $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ opening_plugin_crtend.s crtend_init.S

opening_plugin_crtend.o: opening_plugin_crtend_merged.s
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
