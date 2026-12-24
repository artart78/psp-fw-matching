typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];

u8 D_000017C0[0x4] __attribute__((section(".bss"), aligned(4)));
u8 D_000017C4[0x18] __attribute__((section(".bss")));
u8 D_000017DC[0x4] __attribute__((section(".bss")));
u8 D_000017E0[0x4] __attribute__((section(".bss")));
u8 D_00001764[0x4] __attribute__((section(".bss")));
u8 D_00001768[0x4] __attribute__((section(".bss")));
u8 D_0000176C[0x4] __attribute__((section(".bss")));
u8 D_000017F0[0x4] __attribute__((section(".bss")));
u8 D_00001774[0x4] __attribute__((section(".bss")));
u8 D_000017F8[0x4] __attribute__((section(".bss")));
u8 D_0000177C[0x4] __attribute__((section(".bss")));
u8 D_00001780[0x4] __attribute__((section(".bss")));

void *const __rodata_sceVstub_00001340[10] __attribute__((section(".rodata.sceVstub"), aligned(4))) = { (void *)(__executable_start + 0x1348), (void *)0x3e7114af, (void *)0x140000cf, (void *)0x180000d2, (void *)0x14000370, (void *)0x18000371, (void *)0x140003a4, (void *)0x180003a5, (void *)0x180003b3, (void *)0x00000000 };

u32 __ctors_00001368 __attribute__((section(".ctors"), aligned(4))) = 0xffffffff;
u32 D_000013D4 __attribute__((section(".ctors"), aligned(4))) = 0x00000000;

u32 __dtors_00001370[2] __attribute__((section(".dtors"), aligned(4))) = {
    0xffffffff, 0x00000000,
};

u32 D_000013E0 __attribute__((section(".jcr"), aligned(4))) = 0x00000000;

const u32 D_000013E4 __attribute__((section(".eh_frame"), aligned(4))) = 0x00000000;

u32 __data_00001650 __attribute__((section(".data"), aligned(4))) = 0x00000000;
void *D_000016C4 __attribute__((section(".data"), aligned(4))) = (void *)((u8 *)&D_000013D4 + 0x8);
void *D_00001658_v100[51] __attribute__((section(".data"), aligned(4))) = { (void *)((u8 *)&D_000013E4 + 0x84), (void *)(__executable_start + 0x15c), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0x90), (void *)(__executable_start + 0x258), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0xa4), (void *)(__executable_start + 0x5f8), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0xb8), (void *)(__executable_start + 0x624), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0xcc), (void *)(__executable_start + 0x650), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0xe0), (void *)(__executable_start + 0x67c), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0xf8), (void *)(__executable_start + 0x6a8), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0x114), (void *)(__executable_start + 0x6d4), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0x128), (void *)(__executable_start + 0x700), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0x148), (void *)(__executable_start + 0x76c), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0x158), (void *)(__executable_start + 0x7b4), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0x170), (void *)(__executable_start + 0x81c), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0x188), (void *)(__executable_start + 0x868), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0x1a0), (void *)(__executable_start + 0x8b4), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0x1b8), (void *)(__executable_start + 0x900), (void *)0x00000000, (void *)((u8 *)&D_000013E4 + 0x1c8), (void *)(__executable_start + 0x94c), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *D_00001724[2] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x998), (void *)(__executable_start + 0x9c0) };
void *D_000017A8[3] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x9cc), (void *)(__executable_start + 0xa64), (void *)(__executable_start + 0xd8c) };
