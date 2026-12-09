#include <stdio.h>
#include <stdlib.h>

int fun(const void *, const void *);

int main(void)
{
	int nums[] = { 13, 2, 11, 5, 1, 8 };

	qsort(nums, 5, sizeof(int), fun);

	for (int i = 0; i < 5; i++) {
		printf("%d\n", nums[i]);
	}

	return 0;
}

int fun(const void *first, const void *second)
{
	int *num1, *num2;
	num1 = (int *)first;
	num2 = (int *)second;
	return *num1 - *num2;
}
