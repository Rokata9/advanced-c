#include <stdio.h>

void papersizes(int i, int n, int l, int b)
{
	if (i > n - 1)
		return;

	printf("A%d:L = %d B = %d\n", i, l, b);

	int temp = l;
	l = b;
	b = temp / 2;

	papersizes(i + 1, n, l, b);
}

int main(void)
{
	papersizes(0, 7, 1189, 841);
	return 0;
}
