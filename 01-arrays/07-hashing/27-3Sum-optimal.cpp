#include <iostream>
#include <vector>
#include <algorithm>

std::vector<std::vector<int>> twoSum(std::vector<int> nums, int target) {
    std::vector<std::vector<int>> triplet;
    std::sort(nums.begin(), nums.end());

    for(int i = 0; i < nums.size(); i++) {
        // int a = nums[i];
        int left = i + 1;
        int right = nums.size() - 1;

        while(left < right) {
            int sum = nums[i] + nums[left] + nums[right];

            if(sum == 0) {
                triplet.push_back({nums[i], nums[left], nums[right]});

                // Skip duplicates for the second element
                while(left < right && nums[left] == nums[left + 1]) left++;
                // Skip duplicates for the third element
                while(left < right && nums[right] == nums[right - 1]) right--;
            }
            else if(sum > target) right--;
            else left++;
        }
    }

    
}
int main() {
    std::vector<int> nums = {-1, 0, 1, 2, -1, -4};
    std::vector<std::vector<int>> result = twoSum(nums, 0);
}