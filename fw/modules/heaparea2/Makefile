include ../../common/rules.mk

ORIG_PRX  := $(ORIG_FW_DIR)/100.PBP/F0/vsh/module/heaparea2.prx

BASE_CFLAGS := -G0 -nostdlib -fno-ident -DFW_VERSION=100 -DFW_VARIANT=0 -DVERSION=100 \
               -I$(PSP_FWS)/include -I$(PSP_FWS)/src/heaparea2 -Wa,-I$(PSP_FWS)
ASFLAGS     := -G0
LDFLAGS     := -nostdlib -L$(LIB_DIR)/100 -Wl,-q,-T$(LINKFILE_100),-e,module_start
LIBS        := -lThreadManForUser

TARGET     := heaparea2
OBJS       := crti.o ro_align.o heaparea2_crtbegin.o heaparea2_main.o heaparea2_crtend.o crtn.o module.o data.o
EXPORT_OBJ := exports.o

.PHONY: all 100 clean check check-100

all: 100

100: $(TARGET).prx

ro_align.o: $(RO_ALIGN_S)
	$(CC) $(ASFLAGS) -DRO_ALIGN=4 -c $< -o $@

heaparea2.s: $(PSP_FWS)/src/heaparea2/heaparea2.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

heaparea2_crtend.s: $(PSP_FWS)/src/heaparea2/heaparea2_crtend.c
	$(CC) -O2 $(BASE_CFLAGS) -S $< -o $@

heaparea2_crtbegin.s heaparea2_main.s: heaparea2.s $(REGROUP_S)
	python3 $(REGROUP_S) split $< module_start heaparea2_crtbegin.s heaparea2_main.s

heaparea2_crtbegin_merged.s: crtbegin_init.S heaparea2_crtbegin.s $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ crtbegin_init.S heaparea2_crtbegin.s

heaparea2_crtbegin.o: heaparea2_crtbegin_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) $< -o $@

heaparea2_main.o: heaparea2_main.s
	$(AS) -EL -G0 -I$(PSP_FWS) $< -o $@

heaparea2_crtend_merged.s: heaparea2_crtend.s crtend_init.S $(REGROUP_S)
	python3 $(REGROUP_S) merge $@ heaparea2_crtend.s crtend_init.S

heaparea2_crtend.o: heaparea2_crtend_merged.s
	$(AS) -EL -G0 -I$(PSP_FWS) $< -o $@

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
	$(FIXUP_IMPORTS) $@

$(TARGET).prx: $(TARGET).elf $(KPRXGEN)
	$(KPRXGEN) --old-layout $< $@

check: check-100

check-100: $(TARGET).prx
	@cmp $(ORIG_PRX) $(TARGET).prx && echo 'MATCH: $(TARGET).prx' || (echo 'MISMATCH: $(TARGET).prx'; false)

clean:
	rm -f $(TARGET).prx $(TARGET).elf *.o *.s exports.c
