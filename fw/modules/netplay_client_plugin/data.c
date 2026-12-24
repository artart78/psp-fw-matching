typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];

u8 D_00006D0C[0x40] __attribute__((section(".bss"), aligned(4)));
u8 D_00006D4C[0x40] __attribute__((section(".bss")));
u8 D_00006D8C[0x4] __attribute__((section(".bss")));
u8 D_00006D90[0x4] __attribute__((section(".bss")));
u8 D_00006D94[0x4] __attribute__((section(".bss")));
u8 D_00006D98[0x4] __attribute__((section(".bss")));
u8 D_00006D9C[0x4] __attribute__((section(".bss")));
u8 D_00006DA0[0x100] __attribute__((section(".bss")));
u8 D_00006EA0[0x4] __attribute__((section(".bss")));
u8 D_00006EA4[0x4] __attribute__((section(".bss")));
u8 D_00006EA8[0x4] __attribute__((section(".bss")));
u8 D_00006EAC[0x10] __attribute__((section(".bss")));
u8 D_00006EBC[0x4] __attribute__((section(".bss")));
u8 D_00006EC0[0x4] __attribute__((section(".bss")));
u8 D_00006EC4[0x4] __attribute__((section(".bss")));
u8 D_0000EAD4[0x4] __attribute__((section(".bss")));
u8 D_00006ECC[0x4] __attribute__((section(".bss")));
u8 D_00006ED0[0x4] __attribute__((section(".bss")));
u8 D_00006ED4[0x4] __attribute__((section(".bss")));
u8 D_00006ED8[0x4] __attribute__((section(".bss")));
u8 D_00006EDC[0x4] __attribute__((section(".bss")));
u8 D_00006EE0[0x4] __attribute__((section(".bss")));
u8 D_00006EE4[0x4] __attribute__((section(".bss")));
u8 D_00006EE8[0x4] __attribute__((section(".bss")));
u8 D_00006EEC[0x4] __attribute__((section(".bss")));
u8 D_0000EAD0[0x4] __attribute__((section(".bss")));

void *const __rodata_sceVstub_00005d10[63] __attribute__((section(".rodata.sceVstub"), aligned(4))) = { (void *)(__executable_start + 0x5d20), (void *)0x3e7114af, (void *)(__executable_start + 0x5d7c), (void *)0x7c94404d, (void *)0x14000139, (void *)0x1800013a, (void *)0x140001cb, (void *)0x180001cc, (void *)0x14000a91, (void *)0x18000a92, (void *)0x14000ac9, (void *)0x18000aca, (void *)0x14000b7b, (void *)0x18000b7c, (void *)0x18000b8a, (void *)0x14000cd2, (void *)0x18000cd4, (void *)0x140013b6, (void *)0x140013fe, (void *)0x180013b7, (void *)0x14001408, (void *)0x1800142d, (void *)0x140014b4, (void *)0x180014b5, (void *)0x14001506, (void *)0x18001507, (void *)0x00000000, (void *)0x140002d8, (void *)0x180002da, (void *)0x140002f7, (void *)0x180002f9, (void *)0x14000340, (void *)0x18000342, (void *)0x14000408, (void *)0x1800040b, (void *)0x1400045a, (void *)0x1800045d, (void *)0x14000502, (void *)0x18000503, (void *)0x14000674, (void *)0x18000676, (void *)0x140007f1, (void *)0x180007f2, (void *)0x140008b8, (void *)0x180008bb, (void *)0x1400098e, (void *)0x1800098f, (void *)0x140009f5, (void *)0x180009f7, (void *)0x14000aee, (void *)0x18000aef, (void *)0x14000b20, (void *)0x18000b21, (void *)0x14000ba6, (void *)0x18000ba7, (void *)0x14000bcd, (void *)0x18000bce, (void *)0x18000bdc, (void *)0x14000c1c, (void *)0x18000c1d, (void *)0x14000e03, (void *)0x18000e04, (void *)0x00000000 };

u32 D_0000DD7C __attribute__((section(".jcr"), aligned(4))) = 0x00000000;

const u32 D_0000DD80 __attribute__((section(".eh_frame"), aligned(4))) = 0x00000000;

u32 __data_00006a80 __attribute__((section(".data"), aligned(4))) = 0x00000000;
void *D_0000E754 __attribute__((section(".data"), aligned(4))) = (void *)(__executable_start + 0x5e20);
void *D_00006A88[105] __attribute__((section(".data"), aligned(4))) = { (void *)((u8 *)&D_0000DD80 + 0x8), (void *)(__executable_start + 0x1658), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x1c), (void *)(__executable_start + 0x1814), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x34), (void *)(__executable_start + 0x181c), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x4c), (void *)(__executable_start + 0x1824), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x6c), (void *)(__executable_start + 0x1884), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x90), (void *)(__executable_start + 0x188c), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0xb4), (void *)(__executable_start + 0x18c0), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0xd4), (void *)(__executable_start + 0x1950), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0xec), (void *)(__executable_start + 0x1a28), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x108), (void *)(__executable_start + 0x1b30), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x128), (void *)(__executable_start + 0x1b38), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x148), (void *)(__executable_start + 0x1b80), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x168), (void *)(__executable_start + 0x1d44), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x18c), (void *)(__executable_start + 0x1d4c), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x1b0), (void *)(__executable_start + 0x1d80), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x1c0), (void *)(__executable_start + 0x1f48), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x1cc), (void *)(__executable_start + 0x2214), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x1ec), (void *)(__executable_start + 0x2478), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x210), (void *)(__executable_start + 0x2480), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x230), (void *)(__executable_start + 0x209c), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x250), (void *)(__executable_start + 0x2138), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x274), (void *)(__executable_start + 0x2140), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x298), (void *)(__executable_start + 0x2188), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x2bc), (void *)(__executable_start + 0x2204), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x2e4), (void *)(__executable_start + 0x220c), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x30c), (void *)(__executable_start + 0x24c8), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x328), (void *)(__executable_start + 0x25ac), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x348), (void *)(__executable_start + 0x25b4), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x364), (void *)(__executable_start + 0x26e4), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x380), (void *)(__executable_start + 0x2748), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x3a4), (void *)(__executable_start + 0x282c), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x3cc), (void *)(__executable_start + 0x2834), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x3f0), (void *)(__executable_start + 0x2868), (void *)0x00000000, (void *)((u8 *)&D_0000DD80 + 0x408), (void *)(__executable_start + 0x28c0), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *D_00006C2C[4] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x15c), (void *)(__executable_start + 0x1ac), (void *)(__executable_start + 0x1d4), (void *)(__executable_start + 0x1e0) };
void *D_0000E864[3] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x25c), (void *)(__executable_start + 0x2f4), (void *)(__executable_start + 0x3c4) };
u32 D_00006C48 __attribute__((section(".data"), aligned(4))) = 0xffffffff;
u32 D_00006C4C[4] __attribute__((section(".data"), aligned(4))) = {
    0x00000080, 0x30303030, 0x30303030, 0x00000031,
};
u32 D_00006C5C[2] __attribute__((section(".data"), aligned(4))) = {
    0x656d6147, 0x72616853,
};
