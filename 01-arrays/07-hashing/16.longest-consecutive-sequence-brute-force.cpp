#include <iostream>
#include <vector>

bool findValue(const std::vector<int> &nums, int target) {
    for (int val : nums) {
        if (val == target)
            return true;
    }

    return false;
}

int sequence(std::vector<int> &nums) {
    int maxLen = 0;

    for (int i = 0; i < nums.size(); i++) {
        if (findValue(nums, nums[i] - 1))
            continue;

        int curr = nums[i];
        int length = 0;

        while (findValue(nums, curr)) {
            curr++;
            length++;
        }

        maxLen = std::max(maxLen, length);
    }

    return maxLen;
}

int main() {
    std::vector<int> nums = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
    int result = sequence(nums);

    std::cout << "The largest sequence is " << result << std::endl;
}
