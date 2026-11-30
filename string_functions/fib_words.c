#include <stdio.h>
#include <assert.h>
#include <string.h>
#include <stdlib.h>

#define TEXT_CAP 10
#define EMPTY_STR_LEN 13
#define MAX_N 46

struct word {
	size_t cap;
	size_t len;
	char text[];
};

size_t len_fib_word(int n)
{
	if (n < 0) {
		return 1;
	}

	if (n == 0 || n == 1) {
		return 2;
	}

	unsigned int prev_len = 1;
	unsigned int cur_len = 1;

	for (int i = 2; i <= n; i++) {
		int temp = cur_len;
		cur_len += prev_len;
		prev_len = temp;
	}

	return cur_len + 1;
}

int fibWords(struct word *strl, int n)
{
	assert(strl != NULL);

	if (n > MAX_N) {
		fprintf(stderr, "N can't be more than %d", MAX_N);
		return 1;
	}

	if (n < 0) {
		if (strl->cap >= EMPTY_STR_LEN) {
			strcpy(strl->text, "Empty String");
		} else {
			fprintf(stderr,
				"Not enough memory to write Empty string token.");
		}

		return 1;
	}

	size_t need = len_fib_word(n);

	if (need > strl->cap) {
		fprintf(stderr,
			"Not enough memory to fit the fib word. Provided: %zu, Needed: %zu",
			strl->cap, need);
		return 1;
	}

	unsigned long nth = (unsigned long)n;

	if (n == 0) {
		strl->text[0] = 'A';
		strl->text[1] = '\0';
		return 0;
	}

	if (n == 1) {
		strl->text[0] = 'B';
		strl->text[1] = '\0';
		return 0;
	}

	strl->text[0] = 'B';
	strl->text[1] = 'A';

	if (n == 2) {
		strl->text[2] = '\0';
		return 0;
	}

	unsigned long cur_len = 2;
	unsigned long prev_len = 1;

	for (unsigned long i = 2; i < nth; i++) {
		memcpy(strl->text + cur_len, strl->text, prev_len);
		unsigned long temp = cur_len;
		cur_len += prev_len;
		prev_len = temp;
	}

	strl->len = cur_len + 1;
	strl->text[cur_len] = '\0';
	return 0;
}

int main(void)
{
	struct word *fib_word = malloc(sizeof(struct word) + TEXT_CAP);

	if (fib_word == NULL) {
		fprintf(stderr, "Error allocating memory.");
		return 1;
	}

	fib_word->cap = TEXT_CAP;
	fib_word->len = 0;
	fib_word->text[0] = '\0';
	fibWords(fib_word, 4);
	puts(fib_word->text);
	free(fib_word);
}
