#include <stdio.h>

void converter(int n, int base)
{
	int r = n % base;
	n /= base;

	if (n != 0) {
		converter(n, base);
	}
	if (r <= 9) {
		printf("%d", r);
	} else {
		printf("%c", 'A' + r % 10);
	}
}

int main(void)
{
	converter(182, 16);
	printf("\n");
	return 0;
}
