typedef unsigned char u8;
typedef unsigned int u32;

u8 D_00003FF0[0x4] __attribute__((section(".bss"), aligned(4)));
u8 D_00004614[0x4] __attribute__((section(".bss")));
u8 D_00003FF8[0xec] __attribute__((section(".bss")));
u8 D_00004600[0x4] __attribute__((section(".bss")));
u8 D_00004704[0x80] __attribute__((section(".bss")));
u8 D_00004798[0x14] __attribute__((section(".bss")));

u32 D_00003FE0 __attribute__((section(".data"), aligned(4))) = 0xffffffff;
u32 D_00003FE4 __attribute__((section(".data"), aligned(4))) = 0xffffffff;
