typedef unsigned char u8;
typedef unsigned int u32;

extern char _nulldev[];
extern char _nulldev_write[];
extern char _nulldev_offt[];
extern char __executable_start[];

u8 g_devList[0x4] __attribute__((section(".bss"), aligned(8)));
u8 g_aliasList[0x4] __attribute__((section(".bss")));
u8 g_pathbufCount[0x4] __attribute__((section(".bss")));
u8 g_heap[0x4] __attribute__((section(".bss")));
u8 g_ktls[0x8] __attribute__((section(".bss")));
u8 g_iob[0x2000] __attribute__((section(".bss")));
u8 g_pathbufBuf[0x8] __attribute__((section(".bss")));

u32 g_defaultThreadPriority __attribute__((section(".data"), aligned(4))) = 0xffffffff;
void *g_nullconFunction[22] __attribute__((section(".data"), aligned(4))) = { (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev_write, (void *)_nulldev_offt, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev, (void *)_nulldev };
void *g_dummyconDriver[5] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x4c48), (void *)0x00000000, (void *)0x00000800, (void *)(__executable_start + 0x4c5c), (void *)&g_nullconFunction };
