
#include <cmath>
#include <algorithm>
#include "SearchingAlgorithm.h"

int JumpSearch::search(const std::vector<int>& data, int target) {
    int n = data.size();
    if (n == 0) return -1;
    int step = std::sqrt(n);
    int prev = 0;

    while (prev < n && data[std::min(step, n) - 1] < target) {
        prev = step;
        step += std::sqrt(n);
        if (prev >= n) return -1;
    }

    for (int i = prev; i < std::min(step, n); ++i) {
        if (data[i] == target) {
            return i;
        }
    }
    return -1;
}