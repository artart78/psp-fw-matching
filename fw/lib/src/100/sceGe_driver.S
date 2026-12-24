	.set noreorder

#include "pspimport.s"

#ifdef F_sceGe_driver_0000
	IMPORT_START sceGe_driver, 0x00010000, 5
#endif
#ifdef F_sceGe_driver_0001
	IMPORT_FUNC sceGe_driver, 0x1F6752AD, sceGeEdramGetSize
#endif
#ifdef F_sceGe_driver_0002
	IMPORT_FUNC sceGe_driver, 0xE47E40E4, sceGeEdramGetAddr
#endif
