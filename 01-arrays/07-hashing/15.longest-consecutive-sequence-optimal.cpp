// Time Complexity - O(n)
// Space Complexity - O(n)
#include <algorithm>
#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

int longestConsecutiveSequence(vector<int> &nums) {
    int best = 0;
    unordered_set<int> seq;

    for (int x : nums) {
        seq.insert(x);
    }

    for (auto x : seq) {
        if (seq.count(x - 1))
            continue;
        int curr = x;
        int length = 0;

        while (seq.count(curr)) {
            curr++;
            length++;
        }

        best = max(best, length);
    }

    return best;
}

int main() {
    // vector<int> nums = {100, 4, 200, 1, 3, 2};
    vector<int> nums = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
    int result = longestConsecutiveSequence(nums);
    cout << "The longest consecutive sequence is " << result << endl;
    return 0;
}