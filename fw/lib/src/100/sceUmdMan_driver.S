	.set noreorder

#include "pspimport.s"

#ifdef F_sceUmdMan_driver_0000
	IMPORT_START sceUmdMan_driver, 0x00010000, 5
#endif
#ifdef F_sceUmdMan_driver_0001
	IMPORT_FUNC sceUmdMan_driver, 0x0D3EA203, sceUmdManTerm
#endif
#ifdef F_sceUmdMan_driver_0002
	IMPORT_FUNC sceUmdMan_driver, 0xF6BE91FC, sceUmdMan_driver_F6BE91FC
#endif
