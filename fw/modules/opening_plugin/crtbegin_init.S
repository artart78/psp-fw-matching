	.set noreorder
	.section .init, "ax", @progbits
	jal __executable_start + 0xac
	nop
	.section .fini, "ax", @progbits
	jal __executable_start + 0x24
	nop
