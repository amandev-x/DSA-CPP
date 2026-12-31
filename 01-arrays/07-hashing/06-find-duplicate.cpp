#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main() {
    vector<int> arr = {1, 2, 3, 2, 4, 5, 1, 3};
    unordered_map<int, int> dup;

    for (int i = 0; i < arr.size(); i++) {
        dup[arr[i]]++;
    }

    for (auto it : dup) {
        if (it.second > 1) {
            cout << it.first << " ";
        }
    }

    cout << endl;
}