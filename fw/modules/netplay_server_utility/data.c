typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];

u8 __bss_00003d08[0x4] __attribute__((section(".bss"), aligned(4)));
u8 D_00003D0C[0x4] __attribute__((section(".bss")));
u8 D_00003D10[0x4] __attribute__((section(".bss")));
u8 D_00003D14[0x4] __attribute__((section(".bss")));
u8 D_00003D18[0x4] __attribute__((section(".bss")));
u8 D_00003D1C[0x4] __attribute__((section(".bss")));
u8 D_00003D20[0x4] __attribute__((section(".bss")));
u8 D_00003D24[0x4] __attribute__((section(".bss")));
u8 D_00003D28[0x4] __attribute__((section(".bss")));
u8 D_00003D2C[0x100] __attribute__((section(".bss")));
u8 D_00003E2C[0x4] __attribute__((section(".bss")));
u8 D_00003E30[0x8] __attribute__((section(".bss")));
u8 D_00003E38[0x80] __attribute__((section(".bss")));
u8 D_00003EB8[0x4] __attribute__((section(".bss")));
u8 D_000046A0[0x10] __attribute__((section(".bss")));
u8 D_00003ECC[0x4] __attribute__((section(".bss")));
u8 D_00003ED0[0x4] __attribute__((section(".bss")));
u8 D_00003ED4[0x4] __attribute__((section(".bss")));
u8 D_00004600[0x4] __attribute__((section(".bss")));

void *const __rodata_sceVstub_000034c4[43] __attribute__((section(".rodata.sceVstub"), aligned(4))) = { (void *)(__executable_start + 0x34d4), (void *)0x3e7114af, (void *)(__executable_start + 0x3518), (void *)0x7c94404d, (void *)0x1400013d, (void *)0x1800013e, (void *)0x140009d1, (void *)0x14000a19, (void *)0x180009d2, (void *)0x14000a23, (void *)0x18000a48, (void *)0x14000acf, (void *)0x18000ad0, (void *)0x14000b35, (void *)0x18000b36, (void *)0x14000b5c, (void *)0x18000b5d, (void *)0x14000b81, (void *)0x18000b82, (void *)0x18000b90, (void *)0x00000000, (void *)0x14000326, (void *)0x18000328, (void *)0x14000343, (void *)0x18000345, (void *)0x14000385, (void *)0x18000386, (void *)0x14000406, (void *)0x18000407, (void *)0x140004b0, (void *)0x180004b1, (void *)0x140004ec, (void *)0x180004ed, (void *)0x14000540, (void *)0x18000541, (void *)0x14000560, (void *)0x18000561, (void *)0x14000587, (void *)0x18000588, (void *)0x18000596, (void *)0x140005f9, (void *)0x180005fa, (void *)0x00000000 };

u32 D_00004078 __attribute__((section(".jcr"), aligned(4))) = 0x00000000;

const u32 D_0000407C __attribute__((section(".eh_frame"), aligned(4))) = 0x00000000;

u32 __data_00003bd0 __attribute__((section(".data"), aligned(4))) = 0x00000000;
void *D_000044E4 __attribute__((section(".data"), aligned(4))) = (void *)(__executable_start + 0x3580);
void *D_00003BD8[45] __attribute__((section(".data"), aligned(4))) = { (void *)((u8 *)&D_0000407C + 0x4), (void *)(__executable_start + 0xd3c), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0x18), (void *)(__executable_start + 0xf3c), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0x30), (void *)(__executable_start + 0xf44), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0x48), (void *)(__executable_start + 0xfc8), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0x68), (void *)(__executable_start + 0x116c), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0x8c), (void *)(__executable_start + 0x1174), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0xb0), (void *)(__executable_start + 0x117c), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0xd0), (void *)(__executable_start + 0x1184), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0xf4), (void *)(__executable_start + 0x1360), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0x118), (void *)(__executable_start + 0x1368), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0x13c), (void *)(__executable_start + 0x1430), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0x164), (void *)(__executable_start + 0x1438), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0x18c), (void *)(__executable_start + 0x1440), (void *)0x00000000, (void *)((u8 *)&D_0000407C + 0x1a4), (void *)(__executable_start + 0x149c), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *D_00003C8C[4] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x15c), (void *)(__executable_start + 0x1ac), (void *)(__executable_start + 0x1e4), (void *)(__executable_start + 0x1f0) };
void *D_00004570[3] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x26c), (void *)(__executable_start + 0x2f8), (void *)(__executable_start + 0x3cc) };
u32 D_00003CA8[4] __attribute__((section(".data"), aligned(4))) = {
    0x00000080, 0x30303030, 0x30303030, 0x00000031,
};
u32 D_00003CB8[2] __attribute__((section(".data"), aligned(4))) = {
    0x656d6147, 0x72616853,
};
