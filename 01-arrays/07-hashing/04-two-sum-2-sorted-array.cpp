// Case 1 - If the array is already sorted
#include <iostream>
#include <vector>

std::vector<int> twoSum(std::vector<int> &arr, int target) {
    int left = 0;
    int right = arr.size() - 1;

    while (left < right) {
        int sum = arr[left] + arr[right];

        if (sum == target) {
            return {left, right};
        }

        else if (sum > target) {
            right--;
        }

        else {
            left++;
        }
    }

    return {};
}
int main() {
    std::vector<int> arr = {1, 2, 3, 5, 7, 8, 10};
    int target = 5;
    std::vector<int> result = twoSum(arr, target);
    std::cout << "Result is " << result[0] << " " << result[1] << std::endl;
}