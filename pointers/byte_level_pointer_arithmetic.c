#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

int main(void)
{
	int tot_num = 1;

	// advances by 4 bytes, w/o (char *) it'll be treated as 4*4 its = 16 bytes advance
	char *ptr = (char *)&tot_num + sizeof(tot_num);

	int *ptr2 = &tot_num + sizeof(tot_num);

	printf("(ptr) Address of tot_num: %" PRIuPTR
	       " after advance by sizeof: %" PRIuPTR "\n",
	       (uintptr_t)&tot_num, (uintptr_t)ptr);

	printf("(ptr2) Address of tot_num: %" PRIuPTR
	       " after advance by sizeof: %" PRIuPTR "\n",
	       (uintptr_t)&tot_num, (uintptr_t)ptr2);
}
