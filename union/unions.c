#include <stdio.h>

union a {
	int i;
	char ch[4];
};

int main(void)
{
	union a z;

	z.i = 512;

	printf("Size is %zu\n", sizeof(z)); // 4, max(4, 4x1) = 4 bytes

	// prints 512 0 2 0 0, because the second byte is 2 (2 x 256^1 = 512)
	printf("Values: %d %d %d %d %d\n", z.i, z.ch[0], z.ch[1], z.ch[2],
	       z.ch[3]);

	return 0;
}
