typedef unsigned char u8;
typedef unsigned int u32;

u8 D_00000F00[0x10] __attribute__((section(".bss"), aligned(64)));
u8 D_00000F10[0x10] __attribute__((section(".bss")));
u8 D_00000F20[0x10] __attribute__((section(".bss")));
u8 D_00000F30[0x10] __attribute__((section(".bss")));
u8 D_000010C0[0xc0] __attribute__((section(".bss")));
u8 D_00001000[0x40] __attribute__((section(".bss")));
