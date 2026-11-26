#include <microx/16550.h>
#include <stdio.h>
#include <stdint.h>

int main(uint64_t hartid, uint64_t dtb_pointer)
{
	printf("Hello from RISC-V!\n");

	// print checks
	printf("hartid: %ld\n", hartid);
	printf("dtb_pointer: %ld\n", dtb_pointer);

	while (1) {
	}

	return 0;
}
