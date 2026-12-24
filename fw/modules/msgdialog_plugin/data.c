typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];

u8 D_00001A40[0x4] __attribute__((section(".bss"), aligned(4)));
u8 D_00001A44[0x18] __attribute__((section(".bss")));
u8 D_00001A5C[0x4] __attribute__((section(".bss")));
u8 D_00001310[0x4] __attribute__((section(".bss")));
u8 D_00001314[0x4] __attribute__((section(".bss")));
u8 D_00001A68[0x4] __attribute__((section(".bss")));

void *const __rodata_sceVstub_00000f14[15] __attribute__((section(".rodata.sceVstub"), aligned(4))) = { (void *)(__executable_start + 0xf24), (void *)0x3e7114af, (void *)(__executable_start + 0xf30), (void *)0x7c94404d, (void *)0x140000f6, (void *)0x180000f7, (void *)0x00000000, (void *)0x1400027d, (void *)0x1800027f, (void *)0x140002d0, (void *)0x180002d1, (void *)0x140002f0, (void *)0x180002f1, (void *)0x180002ff, (void *)0x00000000 };

u32 __ctors_00000f50 __attribute__((section(".ctors"), aligned(4))) = 0xffffffff;
u32 D_000012A8 __attribute__((section(".ctors"), aligned(4))) = 0x00000000;

u32 __dtors_00000f58[2] __attribute__((section(".dtors"), aligned(4))) = {
    0xffffffff, 0x00000000,
};

u32 D_000012B4 __attribute__((section(".jcr"), aligned(4))) = 0x00000000;

const u32 D_000012B8 __attribute__((section(".eh_frame"), aligned(4))) = 0x00000000;

u32 __data_000012a0 __attribute__((section(".data"), aligned(4))) = 0x00000000;
void *D_000019F4 __attribute__((section(".data"), aligned(4))) = (void *)((u8 *)&D_000012A8 + 0x8);
void *D_000012A8_v100[9] __attribute__((section(".data"), aligned(4))) = { (void *)((u8 *)&D_000012B8 + 0x4), (void *)(__executable_start + 0x998), (void *)0x00000000, (void *)((u8 *)&D_000012B8 + 0x1c), (void *)(__executable_start + 0x9e4), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *D_000012CC[4] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x15c), (void *)(__executable_start + 0x1ac), (void *)(__executable_start + 0x228), (void *)(__executable_start + 0x1d4) };
void *D_00001A2C[3] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x234), (void *)(__executable_start + 0x2d8), (void *)(__executable_start + 0x384) };
