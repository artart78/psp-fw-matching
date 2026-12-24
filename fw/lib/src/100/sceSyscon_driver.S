	.set noreorder

#include "pspimport.s"

#ifdef F_sceSyscon_driver_0000
	IMPORT_START sceSyscon_driver, 0x00010000, 5
#endif
#ifdef F_sceSyscon_driver_0001
	IMPORT_FUNC sceSyscon_driver, 0xEC37C549, sceSysconGetWlanPowerCtrl
#endif
#ifdef F_sceSyscon_driver_0002
	IMPORT_FUNC sceSyscon_driver, 0x18BFBE65, sceSysconCtrlLED
#endif
