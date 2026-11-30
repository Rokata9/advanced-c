#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <malloc/malloc.h>

void fibWords(char *strl, int n)
{
	assert(strl != NULL);

	if (n < 0) {
		*strl = '\0';
		return;
	}

	unsigned long nth = (unsigned long)n;

	if (n == 0) {
		*strl = 'A';
		++strl;
		*strl = '\0';
		return;
	}

	if (n == 1) {
		*strl = 'B';
		++strl;
		*strl = '\0';
		return;
	}

	if (n == 2) {
		strl[0] = 'B';
		strl[1] = 'A';
		strl[2] = '\0';
		return;
	}

	strl[0] = 'B';
	strl[1] = 'A';
	strl[2] = '\0';

	unsigned long running_len = 2; // track the required length
	// first thing to append to 'BA' is 'B'
	char *init_to_append = malloc(2);

	if (init_to_append == NULL) {
		// TODO: better error handling
		perror("Error allocating memory.");
		return;
	}

	init_to_append[0] = 'B';
	init_to_append[1] = '\0';

	// tracks currently how much to append and gets added to the runnin total
	unsigned long to_append_len = 1;

	char *to_append = init_to_append; // needed for first realloc
	char *init_strl = malloc(3); // needed for first realloc

	if (init_strl == NULL) {
		// TODO: better error handling
		perror("Error allocating memory.");
		return;
	}

	// we know in advance what's the initial previous strl
	init_strl[0] = 'B';
	init_strl[1] = 'A';
	init_strl[2] = '\0';
	char *prev_strl = init_strl; // for realloc

	for (unsigned long i = 3; i < nth + 1; i++) {
		// 1) save the current strl, later that will be the appendee
		char *prev_ptr = prev_strl;
		prev_strl =
			realloc(prev_strl, sizeof(char) * (running_len + 1));

		if (prev_strl == NULL) {
			perror("Error re-allocating memory.");
			free(prev_ptr);

			if (to_append != NULL) {
				free(to_append);
			}
			return;
		}

		// the next previous strl is the current strl, before modifying it
		strlcpy(prev_strl, strl, sizeof(char) * (running_len + 1));

		// append the pending piece to the running result
		strcat(strl, to_append);

		char *prev_to_append_ptr = to_append;
		// the new appendee will require more memory - the size of the current running length, before adding to it
		to_append =
			realloc(to_append, sizeof(char) * (running_len + 1));

		if (prev_strl == NULL) {
			perror("Error re-allocating memory.");
			free(prev_to_append_ptr);
			if (prev_strl != NULL) {
				free(prev_strl);
			}
			return;
		}

		// append the saved previous strl to figure out the next appendee
		strlcpy(to_append, prev_strl, sizeof(char) * (running_len + 1));

		// need for precise memory allocations
		unsigned long temp = running_len;
		running_len += to_append_len;
		to_append_len = temp;
	}

	free(to_append);
	free(prev_strl);
}

int main(void)
{
	char fib_word[25];
	fibWords(fib_word, 3);
	puts(fib_word);
}
