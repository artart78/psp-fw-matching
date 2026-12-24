typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_00001BC8[];

u8 D_000026A8[0x14] __attribute__((section(".bss"), aligned(4)));
u8 D_000020A4[0x58] __attribute__((section(".bss")));
u8 D_00002720[0x4] __attribute__((section(".bss")));
u8 D_00002100[0x40] __attribute__((section(".bss")));
u8 D_00002140[0x8] __attribute__((section(".bss")));
u8 D_00002148[0x18] __attribute__((section(".bss")));
u8 D_00002160[0x4] __attribute__((section(".bss")));

void *D_00002050[16] __attribute__((section(".data"), aligned(4))) = { (void *)0x00000040, (void *)(__executable_start + 0x202c), (void *)0x00ffff00, (void *)func_00001BC8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
