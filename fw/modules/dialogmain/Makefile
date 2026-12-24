include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/vsh/module/dialogmain.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/dialogmain -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start -Wl,--defsym,D_00008909=D_00008908_v100+0x1 -Wl,--defsym,_ZN3paf12SurfaceRCPtrI11Rc_00005B74EC1EPS1_=func_00004DD4 -Wl,--defsym,_ZN4VMap5FirstEv=func_00001A3C -Wl,--defsym,_ZN4VMap9RebalanceEP8VMapNode=func_00001A74 -Wl,--defsym,func_000011EC=_ZN12Str_000010D4aSEPKc -Wl,--defsym,func_0000150C=_ZN12Str_000010D46AssignEPKci -Wl,--defsym,func_000059F0=_ZN12Str_000059C0aSEPKt -Wl,--defsym,func_00005AD8=_ZN12Str_000059C0aSERKS_ -Wl,--defsym,func_00005B94=_ZN12Str_000059C06AssignEPKti -Wl,--defsym,func_000013A8=_ZN4VMapixERK12Str_000010D4 -Wl,--defsym,func_00001734=_ZN4VMap8FindNodeERK12Str_000010D4 -Wl,--defsym,func_00001804=_ZN4VMap10InsertNodeERK8VMapPairPb -Wl,--defsym,PRX_ZERO=0 -Wl,--defsym,D_00008488=__executable_start+0x6e78
LIBS        := -lsceNet_weak -lsceNetInet_weak -lsceNetApctl_weak -lsceNetAdhocctl_weak -lsceUtility_private -lsceVshCommonUtil -lscePaf -lsceGe_user -lsceCtrl -lscePower -lsceUmdUser -lIoFileMgrForUser -lThreadManForUser

TARGET     := dialogmain
OBJS       := crti.o ro_align.o bss_align.o dialogmain_crtbegin.o dialogmain_main.o dialogmain_fiprintf.o dialogmain_x0010D4.o dialogmain_001A74.o bss_gap_0.o dialogmain_001BE8.o dialogmain_x004D54.o dialogmain_crtend.o crtn.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

bss_align.o: bss_align.S
	$(CC) $(ASFLAGS) -c $< -o $@

dialogmain.s: $(PSP_FWS)/src/dialogmain/dialogmain.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

dialogmain_fiprintf.s: $(PSP_FWS)/src/dialogmain/dialogmain_fiprintf.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

dialogmain_x0010D4.s: $(PSP_FWS)/src/dialogmain/dialogmain_x0010D4.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-merge-constants -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN12Str_000010D4D2Ev
	rm -f $@.raw

dialogmain_001A74.s: $(PSP_FWS)/src/dialogmain/dialogmain_001A74.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-merge-constants -fno-gcse -fno-cse-skip-blocks -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

dialogmain_001BE8.s: $(PSP_FWS)/src/dialogmain/dialogmain_001BE8.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-merge-constants -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

dialogmain_x004D54.s: $(PSP_FWS)/src/dialogmain/dialogmain_x004D54.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -ffunction-sections -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@ .text._ZN12Str_000059C0D2Ev
	rm -f $@.raw

dialogmain_crtend.s: $(PSP_FWS)/src/dialogmain/dialogmain_crtend.c $(REGROUP_S)
	$(CXX) -x c++ -O2 -fno-exceptions -fno-rtti -fpermissive $(BASE_CFLAGS) -S $< -o $@.raw
	python3 $(REGROUP_S) flatten $@.raw $@
	rm -f $@.raw

dialogmain_crtbegin.s dialogmain_main.s: dialogmain.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< AFTER:func_000000AC dialogmain_crtbegin.s dialogmain_main.s

dialogmain_crtbegin_merged.s: crtbegin_init.S dialogmain_crtbegin.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ crtbegin_init.S dialogmain_crtbegin.s

dialogmain_crtbegin.o: dialogmain_crtbegin_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

dialogmain_main.o: dialogmain_main.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

dialogmain_fiprintf.o: dialogmain_fiprintf.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

dialogmain_x0010D4.o: dialogmain_x0010D4.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

dialogmain_001A74.o: dialogmain_001A74.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

dialogmain_001BE8.o: dialogmain_001BE8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

dialogmain_x004D54.o: dialogmain_x004D54.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

dialogmain_crtend_merged.s: dialogmain_crtend.s crtend_init.S $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ dialogmain_crtend.s crtend_init.S

dialogmain_crtend.o: dialogmain_crtend_merged.s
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
	$(FIXUP_IMPORTS) -V sceVshCommonUtil:1:10 -V scePaf:2:0 $@

$(TARGET).prx: $(TARGET).elf $(KPRXGEN)
	$(KPRXGEN) --old-layout $< $@

check: check-100

check-100: $(TARGET).prx
	@cmp $(ORIG_PRX) $(TARGET).prx && echo 'MATCH: $(TARGET).prx' || (echo 'MISMATCH: $(TARGET).prx'; false)

clean:
	rm -f $(TARGET).prx $(TARGET).elf *.o *.s exports.c
