#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

#pragma pack(1)
struct s {
	char name;
	int age;
	float salary;
};

int main(void)
{
	struct s sample = { 'A', 25, 1000 };
	printf("%" PRIuPTR " %" PRIuPTR " %" PRIuPTR "\n",
	       (uintptr_t)&sample.name, (uintptr_t)&sample.age,
	       (uintptr_t)&sample.salary);
	return 0;
}
