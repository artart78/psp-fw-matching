include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/kd/rinit.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/rinit -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start -Wl,--defsym,D_0000F570=_fbss+0x0 -Wl,--traditional-format -Wl,--defsym,D_0000B29C=__executable_start+0xb29c
LIBS        := -lsceReg -lIoFileMgrForUser -lKernel_Library -lModuleMgrForUser -lStdioForUser -lSysMemUserForUser -lThreadManForUser -lUtilsForUser

TARGET     := rinit
OBJS       := crti.o ro_align.o rinit.o rinit_000128.o rinit_001140.o rinit_001718.o rinit_0017D0.o rinit_001858.o rinit_0018F0.o rinit_001908.o rinit_001A90.o rinit_001AF8.o rinit_00390C.o rinit_0039AC.o rinit_003B44.o rinit_003FA4.o rinit_0040B8.o rinit_005694.o rinit_005788.o rinit_005A00.o rinit_005DD4.o rinit_0061C0.o rinit_0062C8.o rinit_0063C0.o rinit_00653C.o rinit_006564.o rinit_006D0C.o rinit_006DF4.o rinit_006F40.o rinit_007340.o rinit_0073B8.o rinit_0082BC.o rinit_00882C.o rinit_008868.o rinit_008894.o rinit_0088F0.o rinit_008A70.o rinit_008B70.o rinit_008BE4.o rinit_008C4C.o rinit_008D0C.o rinit_008D68.o rinit_008DCC.o rinit_008E34.o rinit_008E9C.o rinit_0090B8.o rinit_009608.o rinit_009B90.o rinit_009FB4.o rinit_00A32C.o rinit_00A550.o rinit_00A5D8.o rinit_00A660.o rinit_00A6E8.o rinit_00A770.o rinit_00A7F8.o rinit_00A8D4.o rinit_00A9A4.o rinit_00A9E8.o rinit_00AC84.o rinit_00ADA0.o rinit_crtend.o crtn.o module.o data.o data_tail.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=8 -c $< -o $@

rinit.s: $(PSP_FWS)/src/rinit/rinit.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_000128.s: $(PSP_FWS)/src/rinit/rinit_000128.c
	$(CC) -O2 -fno-builtin $(BASE_CFLAGS) -S $< -o $@

rinit_001140.s: $(PSP_FWS)/src/rinit/rinit_001140.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_001718.s: $(PSP_FWS)/src/rinit/rinit_001718.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_0017D0.s: $(PSP_FWS)/src/rinit/rinit_0017D0.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_001858.s: $(PSP_FWS)/src/rinit/rinit_001858.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_0018F0.s: $(PSP_FWS)/src/rinit/rinit_0018F0.c
	$(CC) -O2 -fno-builtin $(BASE_CFLAGS) -S $< -o $@

rinit_001908.s: $(PSP_FWS)/src/rinit/rinit_001908.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_001A90.s: $(PSP_FWS)/src/rinit/rinit_001A90.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_001AF8.s: $(PSP_FWS)/src/rinit/rinit_001AF8.c
	$(CC) -O2 -fno-builtin $(BASE_CFLAGS) -S $< -o $@

rinit_00390C.s: $(PSP_FWS)/src/rinit/rinit_00390C.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_0039AC.s: $(PSP_FWS)/src/rinit/rinit_0039AC.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_003B44.s: $(PSP_FWS)/src/rinit/rinit_003B44.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_003FA4.s: $(PSP_FWS)/src/rinit/rinit_003FA4.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_0040B8.s: $(PSP_FWS)/src/rinit/rinit_0040B8.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_005694.s: $(PSP_FWS)/src/rinit/rinit_005694.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_005788.s: $(PSP_FWS)/src/rinit/rinit_005788.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_005A00.s: $(PSP_FWS)/src/rinit/rinit_005A00.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_005DD4.s: $(PSP_FWS)/src/rinit/rinit_005DD4.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_0061C0.s: $(PSP_FWS)/src/rinit/rinit_0061C0.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_0062C8.s: $(PSP_FWS)/src/rinit/rinit_0062C8.c
	$(CC) -O2 -fno-builtin $(BASE_CFLAGS) -S $< -o $@

rinit_0063C0.s: $(PSP_FWS)/src/rinit/rinit_0063C0.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00653C.s: $(PSP_FWS)/src/rinit/rinit_00653C.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_006564.s: $(PSP_FWS)/src/rinit/rinit_006564.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_006D0C.s: $(PSP_FWS)/src/rinit/rinit_006D0C.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_006DF4.s: $(PSP_FWS)/src/rinit/rinit_006DF4.c
	$(CC) -O2 -fno-builtin $(BASE_CFLAGS) -S $< -o $@

rinit_006F40.s: $(PSP_FWS)/src/rinit/rinit_006F40.c
	$(CC) -O2 -fno-builtin -include $(COMMON)/text_align64.h $(BASE_CFLAGS) -S $< -o $@

rinit_007340.s: $(PSP_FWS)/src/rinit/rinit_007340.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_0073B8.s: $(PSP_FWS)/src/rinit/rinit_0073B8.c
	$(CC) -O2 -fno-merge-constants $(BASE_CFLAGS) -S $< -o $@

rinit_0082BC.s: $(PSP_FWS)/src/rinit/rinit_0082BC.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00882C.s: $(PSP_FWS)/src/rinit/rinit_00882C.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008868.s: $(PSP_FWS)/src/rinit/rinit_008868.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008894.s: $(PSP_FWS)/src/rinit/rinit_008894.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_0088F0.s: $(PSP_FWS)/src/rinit/rinit_0088F0.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008A70.s: $(PSP_FWS)/src/rinit/rinit_008A70.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008B70.s: $(PSP_FWS)/src/rinit/rinit_008B70.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008BE4.s: $(PSP_FWS)/src/rinit/rinit_008BE4.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008C4C.s: $(PSP_FWS)/src/rinit/rinit_008C4C.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008D0C.s: $(PSP_FWS)/src/rinit/rinit_008D0C.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008D68.s: $(PSP_FWS)/src/rinit/rinit_008D68.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008DCC.s: $(PSP_FWS)/src/rinit/rinit_008DCC.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008E34.s: $(PSP_FWS)/src/rinit/rinit_008E34.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_008E9C.s: $(PSP_FWS)/src/rinit/rinit_008E9C.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_0090B8.s: $(PSP_FWS)/src/rinit/rinit_0090B8.c
	$(CC) -O2 -fexceptions -fnon-call-exceptions $(BASE_CFLAGS) -S $< -o $@

rinit_009608.s: $(PSP_FWS)/src/rinit/rinit_009608.c
	$(CC) -O2 -fexceptions -fnon-call-exceptions $(BASE_CFLAGS) -S $< -o $@

rinit_009B90.s: $(PSP_FWS)/src/rinit/rinit_009B90.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_009FB4.s: $(PSP_FWS)/src/rinit/rinit_009FB4.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00A32C.s: $(PSP_FWS)/src/rinit/rinit_00A32C.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00A550.s: $(PSP_FWS)/src/rinit/rinit_00A550.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00A5D8.s: $(PSP_FWS)/src/rinit/rinit_00A5D8.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00A660.s: $(PSP_FWS)/src/rinit/rinit_00A660.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00A6E8.s: $(PSP_FWS)/src/rinit/rinit_00A6E8.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00A770.s: $(PSP_FWS)/src/rinit/rinit_00A770.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00A7F8.s: $(PSP_FWS)/src/rinit/rinit_00A7F8.c
	$(CC) -O2 -fno-merge-constants $(BASE_CFLAGS) -S $< -o $@

rinit_00A8D4.s: $(PSP_FWS)/src/rinit/rinit_00A8D4.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00A9A4.s: $(PSP_FWS)/src/rinit/rinit_00A9A4.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00A9E8.s: $(PSP_FWS)/src/rinit/rinit_00A9E8.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00AC84.s: $(PSP_FWS)/src/rinit/rinit_00AC84.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_00ADA0.s: $(PSP_FWS)/src/rinit/rinit_00ADA0.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_crtend.s: $(PSP_FWS)/src/rinit/rinit_crtend.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

rinit_merged.s: crtbegin_init.S rinit.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ crtbegin_init.S rinit.s

rinit.o: rinit_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_000128.o: rinit_000128.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_001140.o: rinit_001140.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_001718.o: rinit_001718.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0017D0.o: rinit_0017D0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_001858.o: rinit_001858.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0018F0.o: rinit_0018F0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_001908.o: rinit_001908.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_001A90.o: rinit_001A90.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_001AF8.o: rinit_001AF8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00390C.o: rinit_00390C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0039AC.o: rinit_0039AC.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_003B44.o: rinit_003B44.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_003FA4.o: rinit_003FA4.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0040B8.o: rinit_0040B8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_005694.o: rinit_005694.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_005788.o: rinit_005788.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_005A00.o: rinit_005A00.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_005DD4.o: rinit_005DD4.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0061C0.o: rinit_0061C0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0062C8.o: rinit_0062C8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0063C0.o: rinit_0063C0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00653C.o: rinit_00653C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_006564.o: rinit_006564.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_006D0C.o: rinit_006D0C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_006DF4.o: rinit_006DF4.s
	$(AS) -EL -G0 -mno-ulsw -I$(PSP_FWS) -Irodata $< -o $@

rinit_006F40.o: rinit_006F40.s
	$(AS) -EL -G0 -mno-ulsw -I$(PSP_FWS) -Irodata $< -o $@

rinit_007340.o: rinit_007340.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0073B8.o: rinit_0073B8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0082BC.o: rinit_0082BC.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00882C.o: rinit_00882C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008868.o: rinit_008868.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008894.o: rinit_008894.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0088F0.o: rinit_0088F0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008A70.o: rinit_008A70.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008B70.o: rinit_008B70.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008BE4.o: rinit_008BE4.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008C4C.o: rinit_008C4C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008D0C.o: rinit_008D0C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008D68.o: rinit_008D68.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008DCC.o: rinit_008DCC.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008E34.o: rinit_008E34.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_008E9C.o: rinit_008E9C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_0090B8.o: rinit_0090B8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_009608.o: rinit_009608.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_009B90.o: rinit_009B90.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_009FB4.o: rinit_009FB4.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00A32C.o: rinit_00A32C.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00A550.o: rinit_00A550.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00A5D8.o: rinit_00A5D8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00A660.o: rinit_00A660.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00A6E8.o: rinit_00A6E8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00A770.o: rinit_00A770.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00A7F8.o: rinit_00A7F8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00A8D4.o: rinit_00A8D4.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00A9A4.o: rinit_00A9A4.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00A9E8.o: rinit_00A9E8.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00AC84.o: rinit_00AC84.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_00ADA0.o: rinit_00ADA0.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

rinit_crtend_merged.s: rinit_crtend.s crtend_init.S $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ rinit_crtend.s crtend_init.S

rinit_crtend.o: rinit_crtend_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) -Irodata $< -o $@

crti.o: crti.S
	$(CC) $(ASFLAGS) -c $< -o $@

crtn.o: crtn.S
	$(CC) $(ASFLAGS) -c $< -o $@

module.o: module.c $(COMMON)/fw_module.h
	$(CC) -O2 $(BASE_CFLAGS) $(COMMON_INC) -c $< -o $@

data.o: data.c
	$(CC) -O2 -fno-common -fno-zero-initialized-in-bss $(BASE_CFLAGS) -c $< -o $@

data_tail.o: data_tail.c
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
