	.set noreorder

#include "pspimport.s"

#ifdef F_sceUtility_0000
	IMPORT_START sceUtility, 0x40010000, 5
#endif
#ifdef F_sceUtility_0001
	IMPORT_FUNC sceUtility, 0x45C18506, sceUtilitySetSystemParamInt
#endif
#ifdef F_sceUtility_0002
	IMPORT_FUNC sceUtility, 0xA5DA2406, sceUtilityGetSystemParamInt
#endif
#ifdef F_sceUtility_0003
	IMPORT_FUNC sceUtility, 0x34B78343, sceUtilityGetSystemParamString
#endif
#ifdef F_sceUtility_0004
	IMPORT_FUNC sceUtility, 0x5EEE6548, sceUtilityCheckNetParam
#endif
#ifdef F_sceUtility_0005
	IMPORT_FUNC sceUtility, 0x434D4B3A, sceUtilityGetNetParam
#endif
