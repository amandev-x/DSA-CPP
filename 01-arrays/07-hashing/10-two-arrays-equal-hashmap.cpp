#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

bool isEqual(vector<int> arr1, vector<int> arr2) {
    bool equal = false;
    unordered_map<int, int> fq;

    fq.reserve(arr1.size());

    if (arr1.size() != arr2.size()) {
        return false;
    }

    // Step 1: Insert the arr1 into the hashmap
    for (int x : arr1) {
        fq[x]++;
    }

    // Step 2: Compare the arr2 elements
    for (int x : arr2) {
        auto it = fq.find(x);
        if (it == fq.end() || it->second == 0) {
            return false;
        }

        it->second--;
    }

    return true;
}
int main() {
    vector<int> arr1 = {1, 2, 3, 2, 1};
    vector<int> arr2 = {2, 1, 3, 1, 2};
    bool result = isEqual(arr1, arr2);

    if (result) {
        cout << "Both array are equal" << endl;
    }

    else {
        cout << "Both array are not equal" << endl;
    }

    return 0;
    // Output: "Both array are equal"
}
