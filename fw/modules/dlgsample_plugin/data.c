typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_0000015C[];
extern char func_0000018C[];
extern char func_00000200[];
extern char func_00000230[];
extern char func_0000023C[];
extern char func_00000290[];
extern char func_00000298[];

u8 D_00000520[0x4] __attribute__((section(".bss"), aligned(4)));
u8 D_00000524[0x18] __attribute__((section(".bss")));
u8 D_0000053C[0x4] __attribute__((section(".bss")));
u8 D_00000540[0x4] __attribute__((section(".bss")));

void *const __rodata_sceVstub_000004a0[5] __attribute__((section(".rodata.sceVstub"), aligned(4))) = { (void *)(__executable_start + 0x4a8), (void *)0x7c94404d, (void *)0x140000b3, (void *)0x180000b4, (void *)0x00000000 };

u32 __ctors_000004b4 __attribute__((section(".ctors"), aligned(4))) = 0xffffffff;
u32 D_000004B8 __attribute__((section(".ctors"), aligned(4))) = 0x00000000;

u32 __dtors_000004bc[2] __attribute__((section(".dtors"), aligned(4))) = {
    0xffffffff, 0x00000000,
};

u32 D_000004C4 __attribute__((section(".jcr"), aligned(4))) = 0x00000000;

const u32 D_000004C8 __attribute__((section(".eh_frame"), aligned(4))) = 0x00000000;

u32 __data_000004e0 __attribute__((section(".data"), aligned(4))) = 0x00000000;
void *D_000004E4 __attribute__((section(".data"), aligned(4))) = (void *)((u8 *)&D_000004B8 + 0x8);
void *D_000004E8[6] __attribute__((section(".data"), aligned(4))) = { (void *)((u8 *)&D_000004C8 + 0xc), (void *)func_0000015C, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *D_00000500[3] __attribute__((section(".data"), aligned(4))) = { (void *)func_0000018C, (void *)func_00000200, (void *)func_00000230 };
void *D_0000050C[3] __attribute__((section(".data"), aligned(4))) = { (void *)func_0000023C, (void *)func_00000290, (void *)func_00000298 };
