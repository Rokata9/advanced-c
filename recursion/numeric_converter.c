#include <math.h>
#include <stdio.h>

int digits_count(int n)
{
	int count = 0;

	while (n > 0) {
		count++;
		n /= 10;
	}

	return count;
}

void converter_internal(int n, int base, char *result, int bit, int pos)
{
	if (bit < 0) {
		result[pos] = '\0';
		printf("%s\n", result);
		return;
	}

	int divider = 1;

	if (bit > 0) {
		for (int pow = 1; pow <= bit; pow++) {
			divider *= base;
		}
	}

	int digit = n / divider;
	int remainder = n % divider;

	if (digit > 9) {
		int diff = digit - 9;
		char char_digit;

		switch (diff) {
		case 1:
			char_digit = 'A';
			break;
		case 2:
			char_digit = 'B';
			break;
		case 3:
			char_digit = 'C';
			break;
		case 4:
			char_digit = 'D';
			break;
		case 5:
			char_digit = 'E';
			break;
		case 6:
			char_digit = 'F';
			break;
		}

		result[pos] = char_digit;
	} else {
		result[pos] = digit + '0';
	}

	converter_internal(remainder, base, result, --bit, ++pos);
}

void converter(int n, int base)
{
	char result[30] = "";
	int highest_bit = 0;
	int sum = base;

	while (sum <= n) {
		highest_bit++;
		sum *= base;
	}

	//printf("Number %d converted to base %d is ", n, base);
	converter_internal(n, base, result, highest_bit, 0);
}

int main(void)
{
	converter(18, 16);
	return 0;
}
