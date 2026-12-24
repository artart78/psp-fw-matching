include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/vsh/module/update_plugin.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/update_plugin -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start -Wl,--defsym,D_00005AAD=D_00005AAC+0x1 -Wl,--defsym,D_00005AC5=D_00005AC4+0x1 -Wl,--defsym,_ZN4VMap5FirstEv=func_00002C28 -Wl,--defsym,_ZN4VMap9RebalanceEP8VMapNode=func_00002C60 -Wl,--defsym,func_00002414=_ZN4VMapixERK4VStr -Wl,--defsym,func_00002920=_ZN4VMap8FindNodeERK4VStr -Wl,--defsym,func_000029F0=_ZN4VMap10InsertNodeERK8VMapPairPb -Wl,--defsym,func_00004E40=_ZN9VStrArray5ClearEv -Wl,--defsym,func_00005130=_ZN9VStrArray7ReserveEi -Wl,--defsym,func_00006170=_ZN9VStrArray7DestroyEv -Wl,--defsym,func_000061EC=_ZNK4VStr4FindEPKcjj -Wl,--defsym,PRX_ZERO=0 -Wl,--defsym,D_00007280=__executable_start+0x5098
LIBS        := -lvsh -lsceVshCommonGui -lsceVshCommonUtil -lscePaf -lIoFileMgrForUser -lThreadManForUser -lsceSuspendForUser -lsceHttp_weak -lsceLibUpdateDL_weak

TARGET     := update_plugin
OBJS       := crti.o ro_align.o update_plugin_crtbegin.o bss_gap_0.o update_plugin_main.o update_plugin_b.o update_plugin_002C60.o update_plugin_00439C.o update_plugin_c.o update_plugin_crtend.o crtn.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

update_plugin.s: $(PSP_FWS)/src/update_plugin/update_plugin.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

update_plugin_b.s: $(PSP_FWS)/src/update_plugin/update_plugin_b.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-thread-jumps -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN4VStrD2Ev .text._ZN5VWStrD2Ev
	rm -f $@.raw

update_plugin_002C60.s: $(PSP_FWS)/src/update_plugin/update_plugin_002C60.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-gcse -fno-cse-skip-blocks -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

update_plugin_00439C.s: $(PSP_FWS)/src/update_plugin/update_plugin_00439C.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-thread-jumps -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

update_plugin_c.s: $(PSP_FWS)/src/update_plugin/update_plugin_c.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN9VStrArrayC2ERK8UpdAlloc
	rm -f $@.raw

update_plugin_crtend.s: $(PSP_FWS)/src/update_plugin/update_plugin_crtend.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

update_plugin_crtbegin.s update_plugin_main.s: update_plugin.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< AFTER:func_000000AC update_plugin_crtbegin.s update_plugin_main.s

update_plugin_crtbegin_merged.s: crtbegin_init.S update_plugin_crtbegin.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ crtbegin_init.S update_plugin_crtbegin.s

update_plugin_crtbegin.o: update_plugin_crtbegin_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

update_plugin_main.o: update_plugin_main.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

update_plugin_b.o: update_plugin_b.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

update_plugin_002C60.o: update_plugin_002C60.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

update_plugin_00439C.o: update_plugin_00439C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

update_plugin_c.o: update_plugin_c.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

update_plugin_crtend_merged.s: update_plugin_crtend.s crtend_init.S $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ update_plugin_crtend.s crtend_init.S

update_plugin_crtend.o: update_plugin_crtend_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

crti.o: crti.S
	$(CC) $(ASFLAGS) -c $< -o $@

crtn.o: crtn.S
	$(CC) $(ASFLAGS) -c $< -o $@

bss_gap_0.o: bss_gap_0.c
	$(CC) -O2 -fno-common $(BASE_CFLAGS) -c $< -o $@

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
	$(FIXUP_IMPORTS) -V scePaf:2:0 $@

$(TARGET).prx: $(TARGET).elf $(KPRXGEN)
	$(KPRXGEN) --old-layout $< $@

check: check-100

check-100: $(TARGET).prx
	@cmp $(ORIG_PRX) $(TARGET).prx && echo 'MATCH: $(TARGET).prx' || (echo 'MISMATCH: $(TARGET).prx'; false)

clean:
	rm -f $(TARGET).prx $(TARGET).elf *.o *.s exports.c
