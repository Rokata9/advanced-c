#include <stdio.h>
#include <stdarg.h>

void display(int type, int num, ...)
{
	int n, j;
	char c;
	float f;

	va_list ptr;

	va_start(ptr, num);

	switch (type) {
	case 1:
		for (j = 1; j <= num; j++) {
			printf("%d ", va_arg(ptr, int));
		}
		printf("\n");
		break;
	case 2:
		for (j = 1; j <= num; j++) {
			printf("%c ", (char)va_arg(ptr, int));
		}

		printf("\n");
		break;

	case 3:
		for (j = 1; j <= num; j++) {
			printf("%f ", (float)va_arg(ptr, double));
		}
		printf("\n");
		break;
	}
}

int main(void)
{
	display(1, 2, 5, 6);
	display(2, 4, 'A', 'a', 'b', 'c');
	display(3, 3, 2.5, 299.3, -1.0);
	return 0;
}
