	.set noreorder

#ifdef F_sceLFatFs_driver_0000
	.section .rodata.sceResident, "a"
	.word 0
__stub_modulestr_sceLFatFs_driver:
	.asciz "sceLFatFs_driver"
	.align 2
__stub_nids_sceLFatFs_driver:
	.word 0x933F6E29, 0x8F0560E0
	.section .lib.stub, "a", @progbits
	.global __stub_module_sceLFatFs_driver
__stub_module_sceLFatFs_driver:
	.word __stub_modulestr_sceLFatFs_driver
	.word 0x00010000
	.word 0x00020005
	.word __stub_nids_sceLFatFs_driver
	.word sceLfatfsWaitReady
#endif
