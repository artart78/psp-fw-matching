include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/kd/libatrac3plus.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/libatrac3plus -Wa,-I$(PSP_FWS) -Wa,-Irodata
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,sceAtracStartEntry
LIBS        := -lKernel_Library -lsceAudiocodec

TARGET     := libatrac3plus
OBJS       := ro_align.o libatrac3plus.o libatrac3plus_25D4.o libatrac3plus_100_2744.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

libatrac3plus.o: $(PSP_FWS)/src/libatrac3plus/libatrac3plus.c
	$(CC) -O2 -frename-registers -gstabs $(BASE_CFLAGS) -c $< -o $@

libatrac3plus_25D4.o: $(PSP_FWS)/src/libatrac3plus/libatrac3plus_25D4.c
	$(CC) -O2 -frename-registers -gstabs -fno-strict-aliasing $(BASE_CFLAGS) -c $< -o $@

libatrac3plus_100_2744.o: $(PSP_FWS)/src/libatrac3plus/libatrac3plus_100_2744.c
	$(CC) -O2 -frename-registers $(BASE_CFLAGS) -c $< -o $@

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
	$(FIXUP_IMPORTS) $@

$(TARGET).prx: $(TARGET).elf $(KPRXGEN)
	$(KPRXGEN) --old-layout $< $@

check: check-100

check-100: $(TARGET).prx
	@cmp $(ORIG_PRX) $(TARGET).prx && echo 'MATCH: $(TARGET).prx' || (echo 'MISMATCH: $(TARGET).prx'; false)

clean:
	rm -f $(TARGET).prx $(TARGET).elf *.o *.s exports.c
