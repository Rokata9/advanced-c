#include <stdio.h>
#include <stdarg.h>

int getAverage(int count, ...)
{
	int sum = 0;

	va_list ptr;

	va_start(ptr, count);

	for (int i = 0; i < count; i++) {
		sum += (int)va_arg(ptr, int);
	}

	return sum / count;
}

int main(void)
{
	int avg = getAverage(3, 5, 6, 7);
	printf("%d\n", avg);
}
