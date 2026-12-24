	.set noreorder

#ifdef F_LflashFatfmt_0000
	.section .rodata.sceResident, "a"
	.word 0
__stub_modulestr_LflashFatfmt:
	.asciz "LflashFatfmt"
	.align 2
__stub_nids_LflashFatfmt:
	.word 0xB7A424A4
	.section .lib.stub, "a", @progbits
	.global __stub_module_LflashFatfmt
__stub_module_LflashFatfmt:
	.word __stub_modulestr_LflashFatfmt
	.word 0x00090000
	.word 0x00010005
	.word __stub_nids_LflashFatfmt
	.word sceLflashFatfmtStartFatfmt
#endif
