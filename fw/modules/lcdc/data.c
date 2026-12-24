typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_00000B30[];

u8 D_00000C70[0x2c] __attribute__((section(".bss"), aligned(4)));

void *D_00000C30[16] __attribute__((section(".data"), aligned(4))) = { (void *)0x00000040, (void *)(__executable_start + 0xbf0), (void *)0x00ffff00, (void *)func_00000B30, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
