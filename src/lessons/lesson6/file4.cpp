#include <iostream>

struct dat
{
	int year;
	int month;
	int day;
};

int main() {
	dat* dates;
	dates = new dat;
	
	dates->year = 2026;
	dates->month = 12;
	dates->day = 3;
	return 0;
}