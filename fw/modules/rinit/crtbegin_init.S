	.set noreorder
	.section .init, "ax", @progbits
	jal __executable_start + 0xc8
	nop
	.section .fini, "ax", @progbits
	jal __executable_start + 0x40
	nop
