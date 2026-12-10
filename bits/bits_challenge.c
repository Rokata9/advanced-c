#include <stdio.h>
#include <string.h>
#define _BV(x) 1 << x
#define BITS 8

void print_bits(unsigned short int n, char *bits)
{
	for (int i = BITS - 1; i >= 0; i--) {
		(0 == (n & _BV(i))) ? strcat(bits, "0") : strcat(bits, "1");
	}
	bits[BITS] = '\0';
	printf("%s\n", bits);
}

short unsigned int onBits(short unsigned int num)
{
	if (0 == (num & _BV(3))) {
		num |= _BV(3);
	}

	if (0 == (num & _BV(5))) {
		num |= _BV(5);
	}

	return num;
}

int main(void)
{
	unsigned short int n = 211;
	char bits[BITS + 1] = "";

	printf("Before setting bits: \n");
	print_bits(n, bits);

	n = onBits(n);

	printf("n is now %d\n", n);

	char bits_after[BITS + 1] = "";
	printf("After setting bits: \n");
	print_bits(n, bits_after);

	return 0;
}
