// Checking if 2 arrays are equal or not with same elements and same frequency
#include <iostream>
#include <vector>

using namespace std;

int main() {
    // vector<int> arr1 = {1, 2, 3, 2, 1};
    // vector<int> arr2 = {2, 1, 3, 1, 2};
    vector<int> arr1 = {2};
    vector<int> arr2 = {1, 3, 2};
    bool equal = true;

    if (arr1.size() != arr2.size()) {
        cout << "Both array dont have same size" << endl;
        return 0;
    }

    for (int i = 0; i < arr1.size(); i++) {
        bool found = false;
        for (int j = 0; j < arr2.size(); j++) {
            if (arr1[i] == arr2[j]) {
                found = true;
                arr2.erase(arr2.begin() + j);
                break;
            }
        }
        if (!found) {
            equal = false;
            break;
        }
    }

    if (equal == true) {
        cout << "Both arrays are equal" << endl;
    } else {
        cout << "Not equal" << endl;
    }
}