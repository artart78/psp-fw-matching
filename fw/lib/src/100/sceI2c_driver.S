	.set noreorder

#include "pspimport.s"

#ifdef F_sceI2c_driver_0000
	IMPORT_START sceI2c_driver, 0x00010000, 5
#endif
#ifdef F_sceI2c_driver_0001
	IMPORT_FUNC sceI2c_driver, 0xD6E9836A, sceI2cSetClock
#endif
#ifdef F_sceI2c_driver_0002
	IMPORT_FUNC sceI2c_driver, 0xE9463B99, sceI2cMasterTransmit
#endif
#ifdef F_sceI2c_driver_0003
	IMPORT_FUNC sceI2c_driver, 0x6536B1B6, sceI2cMasterTransmitReceive
#endif
