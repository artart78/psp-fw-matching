include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/vsh/module/netconf_plugin.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/netconf_plugin -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start -Wl,--defsym,_ZN11NetconfFadeC1Ev=func_0000E1E0 -Wl,--defsym,_ZN16NetconfPageStackC1ERK16NetconfPageAlloc=func_0000E1E8 -Wl,--defsym,_ZN16NetconfPageStackD1Ev=func_0000E1F8 -Wl,--defsym,_ZN4VMap5FirstEv=func_00002A24 -Wl,--defsym,func_000027EC=_ZN4VMap10InsertNodeERK8VMapPairPb -Wl,--defsym,_ZN4VMap9RebalanceEP8VMapNode=func_00002A5C -Wl,--defsym,func_0000271C=_ZN4VMap8FindNodeERK12Str_000032BC -Wl,--defsym,func_0000252C=_ZN4VMap7DestroyEv -Wl,--defsym,func_0000E0BC=_ZN9VStrArray7ReserveEi -Wl,--defsym,PRX_ZERO=0 -Wl,--defsym,D_0001B0D4=__executable_start+0xf90c
LIBS        := -lsceUtility_netparam_internal -lsceUtility -lsceVshCommonGui -lsceVshCommonUtil -lscePaf -lsceHttp_weak -lsceNet_weak -lsceNetResolver_weak -lsceNetApctl_weak -lsceNetAdhocctl_weak -lsceNetApctl_lib_weak

TARGET     := netconf_plugin
OBJS       := crti.o ro_align.o bss_align.o netconf_plugin_crtbegin.o netconf_plugin_main.o netconf_plugin_002A5C.o bss_gap_0.o netconf_plugin_002BD0.o netconf_plugin_003B64.o netconf_plugin_003E0C.o netconf_plugin_004540.o netconf_plugin_0047B8.o netconf_plugin_004BF8.o netconf_plugin_0054CC.o netconf_plugin_0057F8.o netconf_plugin_005F00.o netconf_plugin_008810.o netconf_plugin_008A64.o netconf_plugin_009490.o netconf_plugin_00965C.o netconf_plugin_00A118.o netconf_plugin_00B2E4.o netconf_plugin_00C114.o bss_gap_1.o netconf_plugin_00CA18_tu.o netconf_plugin_00DEF8.o netconf_plugin_00E274.o netconf_plugin_crtend.o crtn.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

bss_align.o: bss_align.S
	$(CC) $(ASFLAGS) -c $< -o $@

netconf_plugin.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN12Str_000032BCD2Ev
	rm -f $@.raw

netconf_plugin_002A5C.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_002A5C.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-gcse -fno-cse-skip-blocks -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_002BD0.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_002BD0.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_003B64.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_003B64.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN3paf12SurfaceRCPtrINS_7SurfaceEEC2EPS1_ .text._ZN3paf12SurfaceRCPtrINS_7SurfaceEEC2ERKS2_ .text._ZN5VWStrD2Ev
	rm -f $@.raw

netconf_plugin_003E0C.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_003E0C.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_004540.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_004540.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_0047B8.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_0047B8.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_004BF8.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_004BF8.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_0054CC.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_0054CC.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_0057F8.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_0057F8.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_005F00.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_005F00.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_008810.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_008810.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_008A64.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_008A64.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_009490.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_009490.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_00965C.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_00965C.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_00A118.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_00A118.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_00B2E4.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_00B2E4.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_00C114.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_00C114.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_00CA18.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_00CA18.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_100_CF24.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_100_CF24.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-cse-skip-blocks -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_100_D024.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_100_D024.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_00DEF8.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_00DEF8.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_00E274.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_00E274.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_crtend.s: $(PSP_FWS)/src/netconf_plugin/netconf_plugin_crtend.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netconf_plugin_crtbegin.s netconf_plugin_main.s: netconf_plugin.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< AFTER:func_000000AC netconf_plugin_crtbegin.s netconf_plugin_main.s

netconf_plugin_crtbegin_merged.s: crtbegin_init.S netconf_plugin_crtbegin.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ crtbegin_init.S netconf_plugin_crtbegin.s

netconf_plugin_crtbegin.o: netconf_plugin_crtbegin_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netconf_plugin_main.o: netconf_plugin_main.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netconf_plugin_002A5C.o: netconf_plugin_002A5C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netconf_plugin_002BD0.o: netconf_plugin_002BD0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netconf_plugin_003B64.o: netconf_plugin_003B64.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netconf_plugin_003E0C.o: netconf_plugin_003E0C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_004540.o: netconf_plugin_004540.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_0047B8.o: netconf_plugin_0047B8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_004BF8.o: netconf_plugin_004BF8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_0054CC.o: netconf_plugin_0054CC.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_0057F8.o: netconf_plugin_0057F8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_005F00.o: netconf_plugin_005F00.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_008810.o: netconf_plugin_008810.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_008A64.o: netconf_plugin_008A64.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_009490.o: netconf_plugin_009490.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_00965C.o: netconf_plugin_00965C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_00A118.o: netconf_plugin_00A118.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_00B2E4.o: netconf_plugin_00B2E4.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_00C114.o: netconf_plugin_00C114.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_00CA18_tu.s: netconf_plugin_00CA18.s netconf_plugin_100_CF24.s netconf_plugin_100_D024.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ netconf_plugin_00CA18.s netconf_plugin_100_CF24.s netconf_plugin_100_D024.s

netconf_plugin_00CA18_tu.o: netconf_plugin_00CA18_tu.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_00DEF8.o: netconf_plugin_00DEF8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_00E274.o: netconf_plugin_00E274.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netconf_plugin_crtend_merged.s: netconf_plugin_crtend.s crtend_init.S $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ netconf_plugin_crtend.s crtend_init.S

netconf_plugin_crtend.o: netconf_plugin_crtend_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

crti.o: crti.S
	$(CC) $(ASFLAGS) -c $< -o $@

crtn.o: crtn.S
	$(CC) $(ASFLAGS) -c $< -o $@

bss_gap_0.o: bss_gap_0.c
	$(CC) -O2 -fno-common $(BASE_CFLAGS) -c $< -o $@

bss_gap_1.o: bss_gap_1.c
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
