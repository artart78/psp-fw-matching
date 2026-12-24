include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/kd/pspnet_adhoc_download.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/pspnet_adhoc_download -Wa,-I$(PSP_FWS)
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start
LIBS        := -lsceUtility -lsceNetAdhocMatching -lsceNet -lsceNetAdhoc -lKernel_Library -lThreadManForUser

TARGET     := pspnet_adhoc_download
OBJS       := ro_align.o download_tu0.o download_tu1.o download_tu2.o download_tu3.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

pspnet_adhoc_download.s: $(PSP_FWS)/src/pspnet_adhoc_download/pspnet_adhoc_download.c
	$(CC) -O2 -frename-registers $(BASE_CFLAGS) -S $< -o $@

pspnet_adhoc_download_srv.s: $(PSP_FWS)/src/pspnet_adhoc_download/pspnet_adhoc_download_srv.c
	$(CC) -O2 -frename-registers $(BASE_CFLAGS) -S $< -o $@

pspnet_adhoc_download_srv2.s: $(PSP_FWS)/src/pspnet_adhoc_download/pspnet_adhoc_download_srv2.c
	$(CC) -O2 -frename-registers -fno-guess-branch-probability $(BASE_CFLAGS) -S $< -o $@

pspnet_adhoc_download_tail.s: $(PSP_FWS)/src/pspnet_adhoc_download/pspnet_adhoc_download_tail.c
	$(CC) -O2 -frename-registers $(BASE_CFLAGS) -S $< -o $@

pspnet_adhoc_download_tail2.s: $(PSP_FWS)/src/pspnet_adhoc_download/pspnet_adhoc_download_tail2.c
	$(CC) -O2 -frename-registers -fno-guess-branch-probability $(BASE_CFLAGS) -S $< -o $@

pspnet_adhoc_download_tag.s: $(PSP_FWS)/src/pspnet_adhoc_download/pspnet_adhoc_download_tag.c
	$(CC) -O2 -frename-registers $(BASE_CFLAGS) -S $< -o $@

pspnet_adhoc_download_libc.s: $(PSP_FWS)/src/pspnet_adhoc_download/pspnet_adhoc_download_libc.c
	$(CC) -O2 -frename-registers $(BASE_CFLAGS) -S $< -o $@

download_tail_p0.s download_tail_p1.s: pspnet_adhoc_download_tail.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< sceNetAdhocDownloadCreateClient download_tail_p0.s download_tail_p1.s

download_tu0.s: pspnet_adhoc_download.s pspnet_adhoc_download_srv.s pspnet_adhoc_download_srv2.s download_tail_p0.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ pspnet_adhoc_download.s pspnet_adhoc_download_srv.s pspnet_adhoc_download_srv2.s download_tail_p0.s

download_tu0.o: download_tu0.s
	$(AS) -EL -G0 -I$(PSP_FWS) $< -o $@

download_tu1.s: download_tail_p1.s pspnet_adhoc_download_tail2.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ download_tail_p1.s pspnet_adhoc_download_tail2.s

download_tu1.o: download_tu1.s
	$(AS) -EL -G0 -I$(PSP_FWS) $< -o $@

download_tu2.o: pspnet_adhoc_download_tag.s
	$(AS) -EL -G0 -I$(PSP_FWS) $< -o $@

download_tu3.o: pspnet_adhoc_download_libc.s
	$(AS) -EL -G0 -I$(PSP_FWS) $< -o $@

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
