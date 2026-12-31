// Case 2 - The array is unsorted. First we will sort the array and then apply two pointer approach
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> twoSum(vector<int> &arr, int target) {
    sort(arr.begin(), arr.end());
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
    vector<int> arr = {4, 2, 1, 5, 3, 6}; // {1, 2, 3, 4, 5, 6}
    int target = 7;
    vector<int> result = twoSum(arr, target);
    cout << "Result is " << result[0] << " " << result[1] << endl;
}