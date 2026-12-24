	.set noreorder

#include "pspimport.s"

#ifdef F_sceGpio_driver_0000
	IMPORT_START sceGpio_driver, 0x00010000, 5
#endif
#ifdef F_sceGpio_driver_0001
	IMPORT_FUNC sceGpio_driver, 0x310F0CCF, sceGpioPortSet
#endif
#ifdef F_sceGpio_driver_0002
	IMPORT_FUNC sceGpio_driver, 0x103C3EB2, sceGpioPortClear
#endif
#ifdef F_sceGpio_driver_0003
	IMPORT_FUNC sceGpio_driver, 0x317D9D2C, sceGpioSetPortMode
#endif
