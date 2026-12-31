// Time complexity - O(n log n)
// Time complexity can be achieved to O(n) with Quickselect or Bucketsort
#include <iostream>
#include <unordered_map>
#include <algorithm>
#include <vector>

std::vector<int> topKFrequent(std::vector<int> &nums, int k) {
    std::unordered_map<int, int> map;
    std::vector<int> result;

    // Step 1 -> Insert into the map
    for (int x : nums) {
        map[x]++;
    }

    // Step 2 -> Convert map to vector of pairs
    std::vector<std::pair<int, int>> freqVec(map.begin(), map.end());

    // Step 3 -> Sort by frequency (second element of pair) in descending order
    std::sort(freqVec.begin(), freqVec.end(),
              [](const std::pair<int, int> &a, const std::pair<int, int> &b) {
                  return a.second > b.second;
              });

    // Step 4 -> Pick from top
    for (int i = 0; i < k; i++) {
        result.push_back(freqVec[i].first);
    }

    return result;
}

int main() {
    std::vector<int> nums = {1, 2, 1, 2, 1, 2, 3, 1, 3, 2};
    int k = 2;
    std::vector<int> result = topKFrequent(nums, k);
    std::cout << "The top " << k << " elements are: ";
    for (auto x : result) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
    return 0;
}
