#include <iostream>
#include <set>

int main() {
	std::set<int> mySet;
	mySet.insert(5);
	mySet.insert(10);
	mySet.insert(15);

	for (int element : mySet) {
		std::cout << element << " ";
	}

	std::cin.get();
	return 0;
}