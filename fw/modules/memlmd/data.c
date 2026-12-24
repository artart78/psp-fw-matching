typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_000013C8[];

u8 D_00002BC0[0x4] __attribute__((section(".bss"), aligned(64)));
u8 D_00001444[0x150] __attribute__((section(".bss")));
u8 D_00001594[0xac] __attribute__((section(".bss")));
u8 D_00003040[0x1c] __attribute__((section(".bss")));
u8 D_0000305C[0x14] __attribute__((section(".bss")));
u8 D_00001670[0x10] __attribute__((section(".bss")));

void *D_00002B44[16] __attribute__((section(".data"), aligned(4))) = { (void *)0x00000040, (void *)(__executable_start + 0x13dc), (void *)0x00ffff00, (void *)func_000013C8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
