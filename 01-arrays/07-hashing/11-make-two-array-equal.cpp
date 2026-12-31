// Make two arrays equals
// We can take any one array and make sure that the other array have same elements
// LeetCode problem 1460

#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

bool isEqual(vector<int>& arr, vector<int>& target) {
    unordered_map<int, int> freq;
    freq.reserve(target.size());

    for (int x : arr) {
        freq[x]++;
    }

    for (int x : target) {
        auto it = freq.find(x);
        if (it == freq.end() || it->second == 0) {
            return false;
        } else {
            it->second--;
        }
    }

    return true;
}

int main() {
    vector<int> arr = {2, 1, 4};
    vector<int> target = {2, 1, 3};
    bool result = isEqual(arr, target);

    if (result) {
        cout << "Both array are equal" << endl;
    }

    else {
        cout << "Both array are not equal" << endl;
    }
}
