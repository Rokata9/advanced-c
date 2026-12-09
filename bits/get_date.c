#include <stdio.h>

#define STARTING_YEARS_COUNT 1980

short int get_year(short int dt)
{
	// clear month and day bits to the right and add the starting year
	short int year = (dt >> 9) + STARTING_YEARS_COUNT;
	return year;
}

short int get_month(short int dt)
{
	// clear the year bits
	short int temp = dt << 7;

	// go back 7 bits + 5 additional to clear the day and leave only month
	short int month = temp >> 12;

	return month;
}

short int get_day(short int dt)
{
	// clear both year and month bits (7 for year + 4 for month)
	short int temp = dt << 11;

	// just go back 11 bits again
	short int day = temp >> 11;

	return day;
}

int main(void)
{
	short int dt = 9766;

	short int date = get_day(dt), month = get_month(dt),
		  year = get_year(dt);

	printf("Date is %d/%d/%d\n", year, month, date);

	return 0;
}
