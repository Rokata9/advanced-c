#include <assert.h>
#include <stdio.h>

struct date {
	int day, month, year;
};

int validate_date(struct date *d)
{
	assert(d != NULL);

	if (d->day > 31 || d->day < 0 || d->month > 12 || d->month < 0 ||
	    d->year > 9999 || d->year < 1000) {
		return 1;
	}

	return 0;
}

int compareDates(struct date d1, struct date d2)
{
	if (1 == validate_date(&d1) || 1 == validate_date(&d2)) {
		return -1;
	}

	if (d1.year == d2.year && d1.month == d2.month && d1.day == d2.day) {
		return 0;
	}

	return 1;
}

#define DATE(d, m, y) ((struct date){ (d), (m), (y) })

int main(void)
{
	printf("%d\n", compareDates(DATE(32, 13, 10000), DATE(10, 5, 1332)));
	printf("%d\n", compareDates(DATE(12, 12, 1999), DATE(12, 12, 1999)));
	printf("%d\n", compareDates(DATE(7, 5, 2020), DATE(17, 3, 4000)));
	return 0;
}
