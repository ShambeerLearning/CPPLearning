#include <iostream>

union distance
{
	int miles;
	long meters;
};

int main() {
	distance a;
	a.meters = 10;
	a.miles = 100;
	a.meters = 15;

	std::cout << "Meters: " << a.meters << " | " << "Miles: " << a.miles << std::endl;
	return 0;
}