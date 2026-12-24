	.set noreorder

#include "pspimport.s"

#ifdef F_sceLibUpdateDL_weak_0000
	IMPORT_START sceLibUpdateDL, 0x00090000, 5
#endif
#ifdef F_sceLibUpdateDL_weak_0001
	IMPORT_FUNC sceLibUpdateDL, 0xFC1AB540, sceUpdateDownloadInit
#endif
#ifdef F_sceLibUpdateDL_weak_0002
	IMPORT_FUNC sceLibUpdateDL, 0xB5DB018D, sceUpdateDownloadSetServerRegion
#endif
#ifdef F_sceLibUpdateDL_weak_0003
	IMPORT_FUNC sceLibUpdateDL, 0xC1AF1076, sceUpdateDownloadSetVersion
#endif
#ifdef F_sceLibUpdateDL_weak_0004
	IMPORT_FUNC sceLibUpdateDL, 0xD6A09757, sceUpdateDownloadEnd
#endif
#ifdef F_sceLibUpdateDL_weak_0005
	IMPORT_FUNC sceLibUpdateDL, 0xFD675E8D, sceUpdateDownloadConnectServer
#endif
#ifdef F_sceLibUpdateDL_weak_0006
	IMPORT_FUNC sceLibUpdateDL, 0xFA9AA797, sceUpdateDownloadReadData
#endif
#ifdef F_sceLibUpdateDL_weak_0007
	IMPORT_FUNC sceLibUpdateDL, 0x4F49C9C1, sceUpdateDownloadAbort
#endif
