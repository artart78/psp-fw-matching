	.set noreorder

#include "pspimport.s"

#ifdef F_sceReg_driver_0000
	IMPORT_START sceReg_driver, 0x00010000, 5
#endif
#ifdef F_sceReg_driver_0001
	IMPORT_FUNC sceReg_driver, 0x92E41280, sceRegOpenRegistry
#endif
#ifdef F_sceReg_driver_0002
	IMPORT_FUNC sceReg_driver, 0xFA8A5739, sceRegCloseRegistry
#endif
#ifdef F_sceReg_driver_0003
	IMPORT_FUNC sceReg_driver, 0x1D8A762E, sceRegOpenCategory
#endif
#ifdef F_sceReg_driver_0004
	IMPORT_FUNC sceReg_driver, 0x0CAE832B, sceRegCloseCategory
#endif
#ifdef F_sceReg_driver_0005
	IMPORT_FUNC sceReg_driver, 0x39461B4D, sceRegFlushRegistry
#endif
#ifdef F_sceReg_driver_0006
	IMPORT_FUNC sceReg_driver, 0x0D69BF40, sceRegFlushCategory
#endif
#ifdef F_sceReg_driver_0007
	IMPORT_FUNC sceReg_driver, 0x57641A81, sceRegCreateKey
#endif
#ifdef F_sceReg_driver_0008
	IMPORT_FUNC sceReg_driver, 0x17768E14, sceRegSetKeyValue
#endif
#ifdef F_sceReg_driver_0009
	IMPORT_FUNC sceReg_driver, 0xD4475AA8, sceRegGetKeyInfo
#endif
#ifdef F_sceReg_driver_0010
	IMPORT_FUNC sceReg_driver, 0x28A8E98A, sceRegGetKeyValue
#endif
#ifdef F_sceReg_driver_0011
	IMPORT_FUNC sceReg_driver, 0x4CA16893, sceRegRemoveCategory
#endif
#ifdef F_sceReg_driver_0012
	IMPORT_FUNC sceReg_driver, 0xC5768D02, sceRegGetKeyInfoByName
#endif
#ifdef F_sceReg_driver_0013
	IMPORT_FUNC sceReg_driver, 0x30BE0259, sceRegGetKeyValueByName
#endif
