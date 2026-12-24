	.set noreorder

#include "pspimport.s"

#ifdef F_sceIdStorage_driver_0000
	IMPORT_START sceIdStorage_driver, 0x00010000, 5
#endif
#ifdef F_sceIdStorage_driver_0001
	IMPORT_FUNC sceIdStorage_driver, 0xEB830733, sceIdStorageGetLeafSize
#endif
#ifdef F_sceIdStorage_driver_0002
	IMPORT_FUNC sceIdStorage_driver, 0xFEFA40C2, sceIdStorageIsFormatted
#endif
#ifdef F_sceIdStorage_driver_0003
	IMPORT_FUNC sceIdStorage_driver, 0xEB00C509, sceIdStorageReadLeaf
#endif
#ifdef F_sceIdStorage_driver_0004
	IMPORT_FUNC sceIdStorage_driver, 0x6FE062D1, sceIdStorageLookup
#endif
