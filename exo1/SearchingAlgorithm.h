
#include <vector>
#include <ostream>

class SearchingAlgorithm {
public:
    virtual ~SearchingAlgorithm() = default;
    SearchingAlgorithm();

    static int totalComparisons();
    static int totalSearch();
    static int aveargeComparisons();

    virtual int search(const std::vector<int>& data, int target) = 0;

    void displaySearchResults(std::ostream& os, int result, int target);

    static int getTotalSearch() { return totalSearch(); }
    static int getTotalComparisons() { return totalComparisons(); }
    static int getAverageComparisons() { return aveargeComparisons(); }

};

class LinearSearch : public SearchingAlgorithm {
public:
    int search(const std::vector<int>& data, int target) override;
};

class JumpSearch : public SearchingAlgorithm {
public:
    int search(const std::vector<int>& data, int target) override;
};

class BinarySearch : public SearchingAlgorithm {
public:
    int search(const std::vector<int>& data, int target) override;
};
