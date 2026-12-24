	.set noreorder

#include "pspimport.s"

#ifdef F_sceVaudio_driver_weak_0000
	IMPORT_START sceVaudio_driver, 0x00090000, 5
#endif
#ifdef F_sceVaudio_driver_weak_0001
	IMPORT_FUNC sceVaudio_driver, 0x8986295E, sceVaudioOutputBlocking
#endif
#ifdef F_sceVaudio_driver_weak_0002
	IMPORT_FUNC sceVaudio_driver, 0x03B6807D, sceVaudioChReserve
#endif
#ifdef F_sceVaudio_driver_weak_0003
	IMPORT_FUNC sceVaudio_driver, 0x67585DFD, sceVaudioChRelease
#endif
