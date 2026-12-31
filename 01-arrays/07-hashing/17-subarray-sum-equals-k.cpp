#include <iostream>
#include <vector>
#include <unordered_map>

int subArray(std::vector<int> &nums, int target) {
    std::unordered_map<int, int> map = {{0, 1}};
    int result = 0;
    int currentPrefixSum = 0;

    for (int x : nums) {
        currentPrefixSum += x;
        int needed = currentPrefixSum - target;
        if (map.find(needed) != map.end()) {
            result += map[needed];
        }
        map[currentPrefixSum]++;
    }

    return result;
}
int main() {
    std::vector<int> nums = {1, 1, 1};
    int target = 2;
    int result = subArray(nums, target);
    std::cout << "Result: " << result << std::endl;
    return 0;
}
