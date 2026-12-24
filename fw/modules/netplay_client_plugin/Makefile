include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/vsh/module/netplay_client_plugin.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/netplay_client_plugin -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start -Wl,--defsym,D_00006CA0=_fbss+0x30 -Wl,--defsym,_ZTV14Class_0000E6C0=__executable_start+0x67e0 -Wl,--defsym,_ZTV16Class_0000E6C0_2=__executable_start+0x6a18 -Wl,--defsym,func_00006D04=_ZN12Arr_00006CF47ReserveEi -Wl,--defsym,func_00006D38=_ZN12Arr_00006CF45ClearEv -Wl,--defsym,func_00006EC8=_ZN12Arr_00006CF44GrowEi -Wl,--defsym,func_00002CC4=_ZN15StrArr_00003E085ClearEv -Wl,--defsym,func_00004C08=_ZN15StrArr_00003E087DestroyEv -Wl,--defsym,func_00002A14=_ZN4VMapixERK4VStr -Wl,--defsym,func_000031B0=_ZN4VMap8FindNodeERK4VStr -Wl,--defsym,func_00003280=_ZN4VMap10InsertNodeERK8VMapPairPb -Wl,--defsym,_ZN4VMap5FirstEv=func_000034B8 -Wl,--defsym,_ZN4VMap9RebalanceEP8VMapNode=func_000034F0 -Wl,--defsym,func_000069EC=_ZN16Class_0000E6C0_24InitEPN3paf4ViewE -Wl,--defsym,func_00006B24=_ZN16Class_0000E6C0_28PushPageEPKc -Wl,--defsym,func_00006C30=_ZN16Class_0000E6C0_27PopPageEv -Wl,--defsym,func_00004FCC=_ZN16Class_0000E6C0_211ReplacePageEPKc -Wl,--defsym,func_00005110=_ZN16Class_0000E6C0_24DumpEv -Wl,--defsym,PRX_ZERO=0 -Wl,--defsym,D_0000DD68=__executable_start+0x5e18
LIBS        := -lsceUtility -lvsh -lsceVshCommonGui -lsceVshCommonUtil -lscePaf -lsceNet_weak -lsceNetAdhoc_weak -lsceNetAdhocctl_weak -lsceNetAdhocMatching_weak -lsceNetAdhocDownload_weak -lsceVshBridge -lModuleMgrForUser -lThreadManForUser

TARGET     := netplay_client_plugin
OBJS       := crti.o ro_align.o netplay_client_plugin_crtbegin.o bss_gap_0.o netplay_client_plugin_main.o bss_gap_1.o netplay_client_plugin_b.o netplay_client_plugin_c.o netplay_client_plugin_0034F0.o netplay_client_plugin_003664.o netplay_client_plugin_d.o netplay_client_plugin_pmbase.o netplay_client_plugin_crtend.o netplay_client_plugin_vtbl.o crtn.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=8 -c $< -o $@

netplay_client_plugin.s: $(PSP_FWS)/src/netplay_client_plugin/netplay_client_plugin.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netplay_client_plugin_b.s: $(PSP_FWS)/src/netplay_client_plugin/netplay_client_plugin_b.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN12Arr_00006CF4D2Ev .text._ZN12Str_00000480D2Ev
	rm -f $@.raw

netplay_client_plugin_c.s: $(PSP_FWS)/src/netplay_client_plugin/netplay_client_plugin_c.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN12Str_00003E08D2Ev
	rm -f $@.raw

netplay_client_plugin_0034F0.s: $(PSP_FWS)/src/netplay_client_plugin/netplay_client_plugin_0034F0.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-gcse -fno-cse-skip-blocks -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netplay_client_plugin_003664.s: $(PSP_FWS)/src/netplay_client_plugin/netplay_client_plugin_003664.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN14Class_0000E6C0D2Ev .text._ZN15StrArr_00003E08C2ERK6VAlloc --section-break=func_00004580
	rm -f $@.raw

netplay_client_plugin_d.s: $(PSP_FWS)/src/netplay_client_plugin/netplay_client_plugin_d.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-merge-constants -ffunction-sections -fno-thread-jumps -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN12Arr_00006CF4C2ERK6VAlloc
	rm -f $@.raw

netplay_client_plugin_pmbase.s: $(PSP_FWS)/src/netplay_client_plugin/netplay_client_plugin_pmbase.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN16Class_0000E6C0_2D2Ev
	rm -f $@.raw

netplay_client_plugin_crtend.s: $(PSP_FWS)/src/netplay_client_plugin/netplay_client_plugin_crtend.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netplay_client_plugin_crtbegin.s netplay_client_plugin_main.s: netplay_client_plugin.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< AFTER:func_000000AC netplay_client_plugin_crtbegin.s netplay_client_plugin_main.s

netplay_client_plugin_crtend_code.s netplay_client_plugin_vtbl.s: netplay_client_plugin_crtend.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< AFTER:func_0000D310 netplay_client_plugin_crtend_code.s netplay_client_plugin_vtbl.s

netplay_client_plugin_crtbegin_merged.s: crtbegin_init.S netplay_client_plugin_crtbegin.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ crtbegin_init.S netplay_client_plugin_crtbegin.s

netplay_client_plugin_crtbegin.o: netplay_client_plugin_crtbegin_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_client_plugin_main.o: netplay_client_plugin_main.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_client_plugin_b.o: netplay_client_plugin_b.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_client_plugin_c.o: netplay_client_plugin_c.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_client_plugin_0034F0.o: netplay_client_plugin_0034F0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_client_plugin_003664.o: netplay_client_plugin_003664.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_client_plugin_d.o: netplay_client_plugin_d.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_client_plugin_pmbase.o: netplay_client_plugin_pmbase.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_client_plugin_crtend_merged.s: netplay_client_plugin_crtend_code.s crtend_init.S $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ netplay_client_plugin_crtend_code.s crtend_init.S

netplay_client_plugin_crtend.o: netplay_client_plugin_crtend_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_client_plugin_vtbl.o: netplay_client_plugin_vtbl.s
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
