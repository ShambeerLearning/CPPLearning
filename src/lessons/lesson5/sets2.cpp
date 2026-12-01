#include <iostream>
#include "windows.h"
#include <map>
#include <string>

void showMap(std::map<std::string, int> myMap_example) {
	for (auto element : myMap_example) {
		std::cout << "{" << element.first << "," << element.second << "}" << std::endl;
	}
}

int main() {
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);

	std::map<std::string, int> myMap;

	myMap.insert(std::make_pair("apple", 50));
	myMap.insert(std::make_pair("banana", 100));

	std::cout << "Before" << std::endl;
	showMap(myMap);
	myMap.erase("banana");
	std::cout << std::endl << "After" << std::endl;
	showMap(myMap);

	auto it = myMap.find("apple");
	std::cout << std::endl << "Find element: " << "{" << it->first << ":" << it->second << "}" << std::endl;

	std::cin.get();
	return 0;
}