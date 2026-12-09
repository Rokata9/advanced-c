#include <stdio.h>
#include <stdarg.h>

int findmax(int tot_num, ...)
{
	int max, count, num;
	va_list ptr;

	va_start(ptr, tot_num);

	max = va_arg(ptr, int);

	for (count = 1; count < tot_num; count++) {
		num = va_arg(ptr, int);
		if (num > max) {
			max = num;
		}
	}

	return max;
}

int main(void)
{
	int max1 = findmax(5, 56, 23, 112, 11, 53);
	printf("max1: %d\n", max1);

	int max2 = findmax(3, 2, 3, 3);
	printf("max2: %d\n", max2);
}
