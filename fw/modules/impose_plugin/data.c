typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_00000D14[];
extern char func_00000E6C[];
extern char func_00000ED0[];
extern char func_00000D64[];

u8 D_000014B0[0x4] __attribute__((section(".bss"), aligned(4)));
u8 D_000014B4[0x18] __attribute__((section(".bss")));
u8 D_000014CC[0x4] __attribute__((section(".bss")));
u8 D_000014D0[0x4] __attribute__((section(".bss")));
u8 D_00001144[0xc] __attribute__((section(".bss")));

void *const __rodata_sceVstub_00000fc4[8] __attribute__((section(".rodata.sceVstub"), aligned(4))) = { (void *)(__executable_start + 0xfcc), (void *)0x56855329, (void *)0x1400023b, (void *)0x1800023e, (void *)0x18000241, (void *)0x18000245, (void *)0x18000248, (void *)0x00000000 };

u32 __ctors_00000fe4 __attribute__((section(".ctors"), aligned(4))) = 0xffffffff;
u32 D_00001364 __attribute__((section(".ctors"), aligned(4))) = 0x00000000;

u32 __dtors_00000fec[2] __attribute__((section(".dtors"), aligned(4))) = {
    0xffffffff, 0x00000000,
};

u32 D_00001370 __attribute__((section(".jcr"), aligned(4))) = 0x00000000;

const u32 D_00001374 __attribute__((section(".eh_frame"), aligned(4))) = 0x00000000;

u32 __data_00001100 __attribute__((section(".data"), aligned(4))) = 0x00000000;
void *D_00001494 __attribute__((section(".data"), aligned(4))) = (void *)((u8 *)&D_00001364 + 0x8);
void *D_00001108 __attribute__((section(".data"), aligned(4))) = (void *)func_00000D14;
void *D_000014A0[3] __attribute__((section(".data"), aligned(4))) = { (void *)func_00000E6C, (void *)func_00000ED0, (void *)func_00000D64 };
