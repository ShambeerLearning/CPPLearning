#include <iostream>

struct student
{
	char fam[10];
	int progh[6];
};

int main() {
	student group[5];
	for (int i = 0; i < 5; i++) {
		std::cout << "Enter last name of student " << i + 1 << ": ";
		std::cin >> group[i].fam;
		std::cout << "Enter grades for 6 programming subjects: ";
		for (int j = 0; j < 6; j++) {
			std::cin >> group[i].progh[j];
		}
	}



	return 0;
}