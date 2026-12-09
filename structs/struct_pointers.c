#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

struct employee {
	char name;
	int age;
	float salary;
};

int main(void)
{
	struct employee e[] = {
		{ 'A', 23, 4000.50 },
		{ 'X', 27, 5000.00 },
		{ 'Y', 28, 6000.75 },
	};

	char *p;

	struct employee *q;
	struct employee(*r)[3]; // pointer to array of structs
	struct employee *z[3]; // array of pointers to structure

	p = (char *)e;
	q = e;
	r = (struct employee(*)[3])e;

	// all three print the same
	printf("%" PRIuPTR "\n", (uintptr_t)p);
	printf("%" PRIuPTR "\n", (uintptr_t)q);
	printf("%" PRIuPTR "\n", (uintptr_t)r);
	p++;
	q++;
	r++;

	printf("%" PRIuPTR "\n", (uintptr_t)p); // advances by 1
	printf("%" PRIuPTR "\n",
	       (uintptr_t)q); // advances by 12 (3 * 4 including struct padding)
	printf("%" PRIuPTR "\n",
	       (uintptr_t)r); // advances by 3 structs (3 * 12)

	return 0;
}
