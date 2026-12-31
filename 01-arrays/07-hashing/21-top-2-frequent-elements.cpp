// This is not the actual solution for LC 347
// In this we can only find top 1 or 2 elements.
// The alternate approach will be using the array and comparing directly element
// within it.

#include <iostream>
#include <vector>
#include <unordered_map>

std::vector<int> topKFrequentElements(std::vector<int> &nums, int k) {
    std::unordered_map<int, int> map;
    std::vector<int> result;
    int max1 = 0;
    int max2 = 0;
    int key1 = 0;
    int key2 = 0;

    for (int num : nums) {
        map[num]++;
    }

    for (auto &it : map) {
        if (it.second > max1) {
            max2 = max1;
            max1 = it.second;
            key2 = key1;
            key1 = it.first;
        }

        else if (it.second > max2) {
            max2 = it.second;
            key2 = it.first;
        }
    }

    if (max1 > 0)
        result.push_back(key1);
    if (max2 > 0)
        result.push_back(key2);

    return result;
}
int main() {
    // std::vector<int> nums = {1, 1, 1, 2, 2, 3};
    std::vector<int> nums = {1, 2, 1, 2, 1, 2, 3, 1, 3, 2};
    int k = 2;
    std::vector<int> result = topKFrequentElements(nums, k);
    std::cout << "The top " << k << " elements are: ";
    for (auto num : result) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    return 0;
}
