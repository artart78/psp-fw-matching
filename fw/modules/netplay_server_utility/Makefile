include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/vsh/module/netplay_server_utility.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/netplay_server_utility -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start -Wl,--defsym,D_00003CE0=_fbss+0x20 -Wl,--defsym,D_00003CEC=_fbss+0x2c -Wl,--defsym,D_00003CF0=_fbss+0x30 -Wl,--defsym,_ZTV14Class_00004490=__executable_start+0x3a68 -Wl,--defsym,_ZTV16Class_00004490_2=__executable_start+0x3b70 -Wl,--defsym,func_00001528=_ZN12Str_000017D06AssignEPKt -Wl,--defsym,func_000018EC=_ZN12Str_000017D06AssignEPKti -Wl,--defsym,func_00001850=_ZN12Str_000017D0aSERKS_ -Wl,--defsym,func_000036E8=_ZN4VStr6AssignEPKc -Wl,--defsym,func_0000385C=_ZN4VStraSERKS_ -Wl,--defsym,func_00003524=_ZN12Arr_000035147ReserveEi -Wl,--defsym,func_00003738=_ZN12Arr_000035144GrowEi -Wl,--defsym,func_00003558=_ZN12Arr_000035145ClearEv -Wl,--defsym,func_00003674=_ZN12Arr_000035147PopBackEv -Wl,--defsym,func_000035E0=_ZN12Arr_000035148PushBackERK12Str_000005CC -Wl,--defsym,func_0000297C=_ZN16Class_00004490_24DumpEv -Wl,--defsym,func_0000320C=_ZN16Class_00004490_24InitEPN3paf4ViewE -Wl,--defsym,func_000032A0=_ZN16Class_00004490_24TermEv -Wl,--defsym,func_000025E4=_ZN16Class_00004490_28CloseAllEv -Wl,--defsym,func_000032F8=_ZN16Class_00004490_213ReturnTopmenuEi -Wl,--defsym,func_00003344=_ZN16Class_00004490_28PushPageEPKc -Wl,--defsym,func_00003450=_ZN16Class_00004490_27PopPageEv -Wl,--defsym,func_00002838=_ZN16Class_00004490_211ReplacePageEPKc -Wl,--defsym,func_000019A8=_ZN14Class_000044904InitEPN3paf4ViewE -Wl,--defsym,func_000019C4=_ZN14Class_000044904TermEv -Wl,--defsym,PRX_ZERO=0 -Wl,--defsym,D_00004068=__executable_start+0x3578
LIBS        := -lsceUtility -lsceVshCommonGui -lsceVshCommonUtil -lscePaf -lsceNet_weak -lsceNetAdhoc_weak -lsceNetAdhocctl_weak -lsceNetAdhocMatching_weak -lsceNetAdhocDownload_weak -lThreadManForUser

TARGET     := netplay_server_utility
OBJS       := crti.o ro_align.o netplay_server_utility_crtbegin.o bss_gap_0.o netplay_server_utility.o netplay_server_utility_b.o netplay_server_utility_wstr.o netplay_server_utility_o2a_dl.o netplay_server_utility_o2b.o netplay_server_utility_o2c.o netplay_server_utility_str.o netplay_server_utility_crtend.o netplay_server_utility_vtbl.o crtn.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=8 -c $< -o $@

netplay_server_utility_crtbegin.s: $(PSP_FWS)/src/netplay_server_utility/netplay_server_utility_crtbegin.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

netplay_server_utility.s: $(PSP_FWS)/src/netplay_server_utility/netplay_server_utility.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netplay_server_utility_b.s: $(PSP_FWS)/src/netplay_server_utility/netplay_server_utility_b.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-thread-jumps -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN12Arr_00003514D2Ev .text._ZN12Str_000005CCD2Ev .text._ZN12Str_000017D0D2Ev
	rm -f $@.raw

netplay_server_utility_wstr.s: $(PSP_FWS)/src/netplay_server_utility/netplay_server_utility_wstr.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netplay_server_utility_o2a.s: $(PSP_FWS)/src/netplay_server_utility/netplay_server_utility_o2a.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN14Class_00004490D2Ev
	rm -f $@.raw

netplay_server_utility_dl.s: $(PSP_FWS)/src/netplay_server_utility/netplay_server_utility_dl.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netplay_server_utility_o2b.s: $(PSP_FWS)/src/netplay_server_utility/netplay_server_utility_o2b.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN12Arr_00003514C2ERK6VAlloc
	rm -f $@.raw

netplay_server_utility_o2c.s: $(PSP_FWS)/src/netplay_server_utility/netplay_server_utility_o2c.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netplay_server_utility_str.s: $(PSP_FWS)/src/netplay_server_utility/netplay_server_utility_str.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN16Class_00004490_2D2Ev
	rm -f $@.raw

netplay_server_utility_crtend.s: $(PSP_FWS)/src/netplay_server_utility/netplay_server_utility_crtend.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

netplay_server_utility_crtend_code.s netplay_server_utility_vtbl.s: netplay_server_utility_crtend.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< AFTER:func_00003A00 netplay_server_utility_crtend_code.s netplay_server_utility_vtbl.s

netplay_server_utility_crtbegin_merged.s: crtbegin_init.S netplay_server_utility_crtbegin.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ crtbegin_init.S netplay_server_utility_crtbegin.s

netplay_server_utility_crtbegin.o: netplay_server_utility_crtbegin_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_server_utility.o: netplay_server_utility.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_server_utility_b.o: netplay_server_utility_b.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@
	python3 $(REGROUP_S) unmerge $@

netplay_server_utility_wstr.o: netplay_server_utility_wstr.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_server_utility_o2a_dl.s: netplay_server_utility_o2a.s netplay_server_utility_dl.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ netplay_server_utility_o2a.s netplay_server_utility_dl.s

netplay_server_utility_o2a_dl.o: netplay_server_utility_o2a_dl.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_server_utility_o2b.o: netplay_server_utility_o2b.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_server_utility_o2c.o: netplay_server_utility_o2c.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_server_utility_str.o: netplay_server_utility_str.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_server_utility_crtend_merged.s: netplay_server_utility_crtend_code.s crtend_init.S $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ netplay_server_utility_crtend_code.s crtend_init.S

netplay_server_utility_crtend.o: netplay_server_utility_crtend_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

netplay_server_utility_vtbl.o: netplay_server_utility_vtbl.s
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
