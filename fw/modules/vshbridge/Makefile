include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/kd/vshbridge.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/vshbridge -Wa,-I$(PSP_FWS)
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,_vshVshBridgeStart
LIBS        := -lModuleMgrForKernel_weak -lsceCtrl_driver -lsceUmdMan_driver -lsceAudio_driver -lsceMSAudio_driver -lsceRtc_driver -lLoadExecForKernel_weak -lsceSircs_driver -Wl,-u,__stub_module_LflashFatfmt -lLflashFatfmt -lsceMeWrapper_driver -lIoFileMgrForKernel -lsceIdStorage_driver -lsceImpose_driver -lsceVaudio_driver_weak -lsceChkreg_driver

TARGET     := vshbridge
OBJS       := vshbridge.o module.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

vshbridge.o: $(PSP_FWS)/src/vshbridge/vshbridge.c
	$(CC) -O2 -frename-registers $(BASE_CFLAGS) -c $< -o $@

module.o: module.c $(COMMON)/fw_module.h
	$(CC) -O2 $(BASE_CFLAGS) $(COMMON_INC) -c $< -o $@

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
