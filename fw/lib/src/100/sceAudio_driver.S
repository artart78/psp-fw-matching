	.set noreorder

#include "pspimport.s"

#ifdef F_sceAudio_driver_0000
	IMPORT_START sceAudio_driver, 0x00010000, 5
#endif
#ifdef F_sceAudio_driver_0001
	IMPORT_FUNC sceAudio_driver, 0xA2BEAA6C, sceAudioSetFrequency
#endif
#ifdef F_sceAudio_driver_0002
	IMPORT_FUNC sceAudio_driver, 0x927AC32B, sceAudioSetVolumeOffset
#endif
#ifdef F_sceAudio_driver_0003
	IMPORT_FUNC sceAudio_driver, 0x38553111, sceAudioSRCChReserve
#endif
#ifdef F_sceAudio_driver_0004
	IMPORT_FUNC sceAudio_driver, 0x5C37C0AE, sceAudioSRCChRelease
#endif
#ifdef F_sceAudio_driver_0005
	IMPORT_FUNC sceAudio_driver, 0xE0727056, sceAudioSRCOutputBlocking
#endif
