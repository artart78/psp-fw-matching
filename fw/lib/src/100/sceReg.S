	.set noreorder

#include "pspimport.s"

#ifdef F_sceReg_0000
	IMPORT_START sceReg, 0x40010000, 5
#endif
#ifdef F_sceReg_0001
	IMPORT_FUNC sceReg, 0x92E41280, sceRegOpenRegistry
#endif
#ifdef F_sceReg_0002
	IMPORT_FUNC sceReg, 0xFA8A5739, sceRegCloseRegistry
#endif
#ifdef F_sceReg_0003
	IMPORT_FUNC sceReg, 0xDEDA92BF, sceRegRemoveRegistry
#endif
#ifdef F_sceReg_0004
	IMPORT_FUNC sceReg, 0x1D8A762E, sceRegOpenCategory
#endif
#ifdef F_sceReg_0005
	IMPORT_FUNC sceReg, 0x0CAE832B, sceRegCloseCategory
#endif
#ifdef F_sceReg_0006
	IMPORT_FUNC sceReg, 0x39461B4D, sceRegFlushRegistry
#endif
#ifdef F_sceReg_0007
	IMPORT_FUNC sceReg, 0x0D69BF40, sceRegFlushCategory
#endif
#ifdef F_sceReg_0008
	IMPORT_FUNC sceReg, 0x57641A81, sceRegCreateKey
#endif
#ifdef F_sceReg_0009
	IMPORT_FUNC sceReg, 0x17768E14, sceRegSetKeyValue
#endif
#ifdef F_sceReg_0010
	IMPORT_FUNC sceReg, 0xC5768D02, sceRegGetKeyInfoByName
#endif
#ifdef F_sceReg_0011
	IMPORT_FUNC sceReg, 0x30BE0259, sceRegGetKeyValueByName
#endif
