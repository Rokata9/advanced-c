#include <stdio.h>
#include <assert.h>
#include <string.h>
#include <stdint.h>
#include <stdlib.h>

#define TEXT_CAP 10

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

	size_t prev_len = 1;
	size_t cur_len = 1;

	for (int i = 2; i <= n; i++) {
		size_t temp = cur_len;

		if (cur_len > SIZE_MAX - prev_len) {
			return 0;
		}

		cur_len += prev_len;
		prev_len = temp;
	}

	return cur_len + 1;
}

int fibWords(struct word *strl, int n)
{
	assert(strl != NULL);

	if (n < 0) {
		const char *empty_str = "Empty String";
		size_t empty_str_len = strlen(empty_str);

		if (strl->cap >= empty_str_len + 1) {
			strcpy(strl->text, empty_str);
			strl->len = empty_str_len + 1;
			return 0;
		} else {
			fprintf(stderr,
				"Not enough memory to write Empty string token.\n");
			return 1;
		}
	}

	size_t need = len_fib_word(n);

	if (need == 0) {
		fprintf(stderr, "Unsigned long overflow.\n");
		return 1;
	}

	if (need > strl->cap) {
		fprintf(stderr,
			"Not enough memory to fit the fib word. Provided: %zu, Needed: %zu\n",
			strl->cap, need);
		return 1;
	}

	size_t nth = (size_t)n;

	if (n == 0) {
		strl->text[0] = 'A';
		strl->text[1] = '\0';
		strl->len = 2;
		return 0;
	}

	if (n == 1) {
		strl->text[0] = 'B';
		strl->text[1] = '\0';
		strl->len = 2;
		return 0;
	}

	strl->text[0] = 'B';
	strl->text[1] = 'A';

	if (n == 2) {
		strl->text[2] = '\0';
		strl->len = 3;
		return 0;
	}

	size_t cur_len = 2;
	size_t prev_len = 1;

	for (size_t i = 2; i < nth; i++) {
		memcpy(strl->text + cur_len, strl->text, prev_len);
		size_t temp = cur_len;

		cur_len += prev_len;
		prev_len = temp;
	}

	strl->len = cur_len + 1;
	strl->text[cur_len] = '\0';
	return 0;
}

int main(void)
{
	int n = 4;
	struct word *fib_word = malloc(sizeof(struct word) + TEXT_CAP);

	if (fib_word == NULL) {
		fprintf(stderr, "Error allocating memory.\n");
		return 1;
	}

	fib_word->cap = TEXT_CAP;
	fib_word->len = 0;
	fib_word->text[0] = '\0';
	int code = fibWords(fib_word, n);

	if (1 == code) {
		fprintf(stderr, "Error calculating fib word.\n");
		free(fib_word);
		return 1;
	}

	printf("Text: %s, n = %d, cap = %zu", fib_word->text, n, fib_word->cap);
	free(fib_word);
	return 0;
}

/* n = 4, cap 10 */
/* n = 7, cap 22 */
/* n = 0, cap 1 */
/* n = -3, caps 12 and 13 */
/* n = 50, cap 10 */
/* n = 1000, cap 10 */
/* n = 10, cap = 89,90 */
