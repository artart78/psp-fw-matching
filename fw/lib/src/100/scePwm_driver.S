	.set noreorder

#include "pspimport.s"

#ifdef F_scePwm_driver_0000
	IMPORT_START scePwm_driver, 0x00010000, 5
#endif
#ifdef F_scePwm_driver_0001
	IMPORT_FUNC scePwm_driver, 0x850ED3D3, scePwmStart
#endif
#ifdef F_scePwm_driver_0002
	IMPORT_FUNC scePwm_driver, 0x1FC555BE, scePwmStop
#endif
#ifdef F_scePwm_driver_0003
	IMPORT_FUNC scePwm_driver, 0xAB6D2E36, scePwmChangeDuty
#endif
#ifdef F_scePwm_driver_0004
	IMPORT_FUNC scePwm_driver, 0xF624C1A0, scePwmReferDuty
#endif
