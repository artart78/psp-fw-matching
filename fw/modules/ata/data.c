typedef unsigned char u8;
typedef unsigned int u32;

u8 D_00004180[0x40] __attribute__((section(".bss"), aligned(64)));
u8 D_000046A8[0x40] __attribute__((section(".bss")));
u8 D_00004200[0x50] __attribute__((section(".bss")));
u8 D_00004250[0x10] __attribute__((section(".bss")));
u8 D_00004260[0x20] __attribute__((section(".bss")));
u8 D_00004280[0x60] __attribute__((section(".bss")));
u8 D_000042E0[0x10] __attribute__((section(".bss")));
u8 D_000042F0[0xd0] __attribute__((section(".bss")));

void *D_00004140[3] __attribute__((section(".data"), aligned(4))) = { (void *)0x0000000c, (void *)0x00000010, (void *)((u8 *)&D_00004280 + 0x30) };
