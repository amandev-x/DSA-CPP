// Useful only when we have multiple queries to check if an element exists in the array or not.
// TC - O(1) avg case
// SC - O(n)
#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

int main() {
    vector<int> arr = {10, 20, 30, 40, 50};
    int target = 30;
    unordered_set<int> ele(arr.begin(), arr.end()); // O(n)

    if (ele.count(target)) {  // O(1)
        cout << "Target found" << endl;
    }

    else {
        cout << "Target not found" << endl;
    }
}