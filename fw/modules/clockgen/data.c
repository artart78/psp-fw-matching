typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_00000468[];

u32 D_00000930[2] __attribute__((section(".data"), aligned(4))) = {
    0xffffffff, 0x00000000,
};
void *D_0000093C[16] __attribute__((section(".data"), aligned(4))) = { (void *)0x00000040, (void *)(__executable_start + 0x7a8), (void *)0x00ffff00, (void *)func_00000468, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
