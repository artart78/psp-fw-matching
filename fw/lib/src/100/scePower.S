	.set noreorder

#include "pspimport.s"

#ifdef F_scePower_0000
	IMPORT_START scePower, 0x40010000, 5
#endif
#ifdef F_scePower_0001
	IMPORT_FUNC scePower, 0x1E490401, scePowerIsBatteryCharging
#endif
#ifdef F_scePower_0002
	IMPORT_FUNC scePower, 0x2085D15D, scePowerGetBatteryLifePercent
#endif
