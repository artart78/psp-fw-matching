typedef unsigned char u8;
typedef unsigned int u32;

u8 D_00003050[0xc] __attribute__((section(".bss"), aligned(4)));
u8 D_0000305C[0x4] __attribute__((section(".bss")));
u8 D_00003060[0x4] __attribute__((section(".bss")));
u8 D_00003064[0x100] __attribute__((section(".bss")));
u8 D_00003164[0x100] __attribute__((section(".bss")));
u8 D_00003264[0x100] __attribute__((section(".bss")));
u8 D_00003364[0xc] __attribute__((section(".bss")));
u8 D_00003370[0x100] __attribute__((section(".bss")));
u8 D_00003470[0x80] __attribute__((section(".bss")));

u32 D_00003040 __attribute__((section(".data"), aligned(4))) = 0x89000000;
u32 D_00003044 __attribute__((section(".data"), aligned(4))) = 0x89000000;
