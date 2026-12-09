#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

struct book {
	char n[20];
	int nop;
	float pr;
};

void show1(struct book *pb)
{
	printf("%s %d %f\n", pb->n, pb->nop, pb->pr);
	printf("Address of char array INSIDE func: %" PRIuPTR "\n",
	       (uintptr_t)pb->n);
}

int main()
{
	struct book b = { "Basic", 425, 135.00 };

	printf("Address of char array BEFORE func: %" PRIuPTR "\n",
	       (uintptr_t)&(b.n));

	// Passing entire structure by reference
	show1(&b);

	return 0;
}
