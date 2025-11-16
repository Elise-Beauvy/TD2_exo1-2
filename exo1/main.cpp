#include <iostream>
#include <vector>
#include "SearchingAlgorithm.h"

int main(int argc, char const *argv[])
{
    // exo 1
    std::vector<int> data = {34, 21, 56, 78, 12, 90, 11, 23, 67, 89, 12};
    int target = 78;

    LinearSearch ls;
    JumpSearch js;
    BinarySearch bs;
    int index = ls.search(data, target);
    ls.displaySearchResults(std::cout, index, target);

    index = js.search(data, target);
    js.displaySearchResults(std::cout, index, target);

    index = bs.search(data, target);
    bs.displaySearchResults(std::cout, index, target);

    return 0;
}
