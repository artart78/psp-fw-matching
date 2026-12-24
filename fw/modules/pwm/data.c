typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_00000350[];

u8 D_00000590[0x4] __attribute__((section(".bss"), aligned(4)));

void *D_00000550[16] __attribute__((section(".data"), aligned(4))) = { (void *)0x00000040, (void *)(__executable_start + 0x548), (void *)0x00ffff00, (void *)func_00000350, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
