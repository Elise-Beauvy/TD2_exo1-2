
#include "SearchingAlgorithm.h"
#include <algorithm>

int BinarySearch::search(const std::vector<int>& data, int target) {
    int n = static_cast<int>(data.size());
    if (n == 0) return -1;

    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; // integer midpoint

        if (data[mid] == target)
            return mid;

        if (data[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}