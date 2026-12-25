#include <stdio.h>

void move(int n, char starting, char aux, char target)
{
	if (n == 1)
		printf("Move from %c to %c\n", starting, target);
	else {
		move(n - 1, starting, target, aux);
		move(1, starting, aux, target);
		move(n - 1, aux, starting, target);
	}
}

int main(void)
{
	move(3, 'A', 'B', 'C');

	return 0;
}
