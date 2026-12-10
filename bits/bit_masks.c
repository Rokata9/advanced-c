#include <stdio.h>

#define BV(x) 1 << x

int main(void)
{
	unsigned char n = 45; // 00101101
	unsigned x, y, z;

	x = n & BV(3);
	y = n | BV(7);
	z = n ^ BV(4);

	printf("%d\n", x);
	printf("%d\n", y);
	printf("%d\n", z);

	n = 120; // 01111000

	short int bit = 3;

	if ((n & BV(bit)) == BV(bit)) {
		printf("Bit %d is set.\n", bit);
	}

	n = n & ~BV(bit);

	if (0 == (n & BV(bit))) {
		printf("Bit %d was unset.\n", bit);
	}

	return 0;
}
