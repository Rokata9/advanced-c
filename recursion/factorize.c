#include <stdio.h>

void factorizeHelper(int n, int i)
{
	if (n == 0 || n < i) {
		return;
	}

	int r = n % i;
	while (r == 0) {
		n /= i;
		r = n % i;
		printf("%d ", i);
	}

	factorizeHelper(n, i + 1);
};

void factorize(int n)
{
	factorizeHelper(n, 2);
}

int main(void)
{
	factorize(57);
	return 0;
}
