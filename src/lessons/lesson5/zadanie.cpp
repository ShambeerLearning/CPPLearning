#include <iostream>
#include <map>
#include <string>

std::map<std::string, int> readVotes(std::map<std::string, int> votesMap) {
	std::string candidate;
	int count;

	while (std::cin >> candidate >> count) {
		auto it = votesMap.find(candidate);
		if (it != votesMap.end()) {
			it->second += count;
		}
		else {
			votesMap.insert(std::make_pair(candidate, count));
		}
	}

	return votesMap;
}

void showResults(std::map<std::string, int> votesMap) {
	for (auto element : votesMap) {
		std::cout << element.first << " " << element.second << std::endl;
	}
}

int main() {
	std::map<std::string, int> votesMap;

	votesMap = readVotes(votesMap);
	showResults(votesMap);

	return 0;
}