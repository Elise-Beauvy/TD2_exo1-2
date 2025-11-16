#include "SearchingAlgorithm.h"

SearchingAlgorithm::SearchingAlgorithm() {}

void SearchingAlgorithm::displaySearchResults(std::ostream& os, int result, int target) {
	if (result >= 0) os << "Trouve " << target << " a l'indice " << result << '\n';
	else os << "Non trouve " << target << '\n';
}

int SearchingAlgorithm::totalComparisons() { return 0; }
int SearchingAlgorithm::totalSearch() { return 0; }
int SearchingAlgorithm::aveargeComparisons() { return 0; }
