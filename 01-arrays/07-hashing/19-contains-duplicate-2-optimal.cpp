// Time complexity - O(n)
// Space complexity - O(n)
#include <iostream>
#include <vector>
#include <unordered_map>

bool containsDuplicate(std::vector<int> &nums, int k) {
    std::unordered_map<int, int> map;

    for (int i = 0; i < nums.size(); i++) {
        if (map.find(nums[i]) != map.end() && std::abs(i - map[nums[i]]) <= k) {
            return true;
        }

        map[nums[i]] = i;

        std::cout << map[nums[i]] << " " << i << std::endl;
    }

    return false;
}

int main() {
    std::vector<int> nums = {1, 0, 1, 1};
    int k = 1;
    bool result = containsDuplicate(nums, k);
    std::cout << "Result: " << result << std::endl;
    return 0;
}
