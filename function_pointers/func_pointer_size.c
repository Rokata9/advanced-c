#include <stdio.h>

int main(void)
{
	int (*p)(int, int, int);
	float (*q)(float, float, float);
	void (*s)(char *, char *, char *);
	void (*l)();
	printf("%lu %lu %lu %lu", sizeof(p), sizeof(q), sizeof(s), sizeof(l));
	return 0;
}
