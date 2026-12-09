#include <stdio.h>
#include <string.h>

#define FUNCS_COUNT 3

void dbl(int *);
void tple(int *);
void qdpl(int *);

typedef void (*IntPtrFunc)(int *);

void callFunctions(int num, int arr[])
{
	IntPtrFunc f[3] = { dbl, tple, qdpl };

	for (int i = 0; i < FUNCS_COUNT; i++) {
		f[i](&num);
		arr[i] = num;
	}
}

void dbl(int *n)
{
	*n = *n * *n;
}

void tple(int *n)
{
	*n = *n * *n * *n;
}

void qdpl(int *n)
{
	*n = *n * *n * *n * *n;
}

int main(void)
{
	int value = 2;
	int arr[] = { 0, 0, 0 };

	callFunctions(value, arr);

	for (int i = 0; i < FUNCS_COUNT; i++) {
		printf("%d ", arr[i]);
	}

	return 0;
}
