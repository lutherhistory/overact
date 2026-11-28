	/***
	`yes` command clone.
	*/

	.globl _start
	.text
_start:
	// Print text
	movq 	$1,	%rax
	movq	$1,	%rdi
	movq	$msg,	%rsi
	movq	$11,	%rdx
	syscall

	// Looping
	jmp	_start

	;; // Exit program
	;; movq	$60,	%rax
	;; movq	$0,	%rdi
	;; syscall

msg:
	.string		"I am Sorry\n"
