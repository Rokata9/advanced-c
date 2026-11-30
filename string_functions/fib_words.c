#include <stdio.h>
#include <assert.h>
#include <string.h>

void fibWords(char *strl, int n)
{
	assert(strl != NULL);

	if (n < 0) {
		strcpy(strl, "Empty String");
		return;
	}

	unsigned long nth = (unsigned long)n;

	if (n == 0) {
		strl[0] = 'A';
		strl[1] = '\0';
		return;
	}

	if (n == 1) {
		strl[0] = 'B';
		strl[1] = '\0';
		return;
	}

	strl[0] = 'B';
	strl[1] = 'A';

	if (n == 2) {
		strl[2] = '\0';
		return;
	}

	unsigned long cur_len = 2;
	unsigned long prev_len = 1;

	for (unsigned long i = 2; i < nth; i++) {
		memcpy(strl + cur_len, strl, prev_len);
		unsigned long temp = cur_len;
		cur_len += prev_len;
		prev_len = temp;
	}

	strl[cur_len] = '\0';
}

int main(void)
{
	char fib_word[25];
	fibWords(fib_word, -3);
	puts(fib_word);
}
