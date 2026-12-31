#include <iostream>
#include <vector>


bool containsDuplicate(std::vector<int>& nums, int k) {

    for(int i = 0; i < nums.size(); i++) {
        for(int j = i+1; j < nums.size(); j++) {
            if(nums[i] == nums[j] && std::abs(i-j) <= k) return true;
        }
    }

    return false;
}


int main() {
    std::vector<int> nums = {1, 2, 3, 1, 2, 3};
    int k = 2;
    bool result = containsDuplicate(nums, k);
    std::cout << result << std::endl;
    return 0;
}