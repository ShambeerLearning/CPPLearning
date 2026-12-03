#include <iostream>

struct times
{
	int hour;
	int minute;
	int second;
};

struct dates
{
	int day;
	int month;
	int year;
};

struct dates_times
{
	dates today;
	times now;
};

int main() {
	dates_times dt;
	dt.today.day = 3;
	dt.today.month = 12;
	dt.today.year = 2026;

	dt.now.hour = 10;
	dt.now.minute = 53;
	dt.now.second = 67;

	std::cout << "Date: " << dt.today.day << "." << dt.today.month << "." << dt.today.year << std::endl;
	std::cout << "Time: " << dt.now.hour << ":" << dt.now.minute << ":" << dt.now.second << std::endl;
	return 0;
}