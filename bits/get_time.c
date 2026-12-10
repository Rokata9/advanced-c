#include <stdio.h>

void displayTime(unsigned short int tm, unsigned short int arr[3])
{
	unsigned short int temp;

	arr[0] = tm >> 11;

	temp = tm << 5;
	arr[1] = temp >> 10;

	temp = tm << 11;
	arr[2] = (temp >> 11) * 2;

	printf("%d:%d:%d\n", arr[0], arr[1], arr[2]);
}

int main(void)
{
	displayTime(10000, (unsigned short int[3]){ 0, 0, 0 });
	return 0;
}
