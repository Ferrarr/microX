.section .text.entry
.globl _start

_start:
	# save hartid & DTB address
	mv	s0,	a0
	mv	s1,	a1

	# disable all interrupts
	csrw	sie,	zero
	csrw	sip,	zero

	# disable paging
	csrw	satp,	0

	# store .bss address in temp registers
	la	t0,	__bss_start
	la	t1,	__bss_end

# zero out .bss section
# probably better to do
# somewhere else, DRY
_clear_bss:
	bgeu	t0,	t1,	_setup_stack
	sd	zero,	0(t0)
	addi	t0,	t0,	8
	j	_clear_bss

# sets up C environment
# and pass hartid & DTB pointer
# TODO: for a multi-arch system, this 
# must run arch_setup() main - based on 
# Linux, since only device-tree based 
# architectures pass DTB.
_setup_stack:
	la	sp,	__stack_top
	mv	a0,	s0
	mv	a1,	s1
	call	main

# spin forever if returns from main
_spin:
	j	_spin
