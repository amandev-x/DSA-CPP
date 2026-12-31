#include <iostream>
#include <vector>

// int maxLength(std::vector<int> &nums) {
//     int maxZero = 0;
//     int maxOne = 0;

//     for (int i = 0; i < nums.size(); i++) {
//         if (nums[i] == 0)
//             ++maxZero;
//         else
//             ++maxOne;
//     }

//     if (maxZero == maxOne) {
//         return maxZero;
//     }

//     else if (maxZero > maxOne) {
//         --maxZero;
//         return maxZero; // Or directly we can return -> return maxOne
//     }

//     else {
//         --maxOne;
//         return maxOne;
//     }
//     std::cout << maxZero << " " << maxOne << std::endl;
//     return maxZero;
// }

int maxLength(std::vector<int> &nums) {
    int maxLen = 0;
    int len = 0;
    int one = 0;
    int zero = 0;

    for (int i = 0; i < nums.size(); i++) {
        one = 0;
        zero = 0;
        for (int j = i; j < nums.size(); j++) {
            if (nums[j] == 0)
                ++zero;
            else
                ++one;

            if (one == zero) {
                len = j - i + 1;
                if (len > maxLen) {
                    maxLen = len;
                }
            }
        }
    }

    return maxLen;
}

int main() {
    std::vector<int> nums = {0, 1, 1, 1, 1, 1, 0, 0, 0};
    int result = maxLength(nums);
    if (result) {
        std::cout << "Max length of both 0 and 1 is " << result << std::endl;
        return 0;
    } else {
        std::cout << "No matching length found" << std::endl;
    }
}
