typedef unsigned char u8;
typedef unsigned int u32;

u8 g_numUMDRegionCodeInfoEntries[0x4] __attribute__((section(".bss"), aligned(64)));
u8 g_isUMDRegionCodesObtained[0x3c] __attribute__((section(".bss")));
u8 g_idStorageUMDConfig[0xb0] __attribute__((section(".bss")));
u8 D_00000970[0x950] __attribute__((section(".bss")));
u8 g_semaId[0x40] __attribute__((section(".bss")));

void *g_pIdStorageUMDConfig __attribute__((section(".data"), aligned(4))) = (void *)&g_idStorageUMDConfig;
