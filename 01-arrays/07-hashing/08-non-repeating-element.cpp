#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main() {
    vector<int> arr = {4, 5, 1, 2, 1, 4, 5};
    unordered_map<int, int> freq;

    for (int i = 0; i < arr.size(); i++) {
        freq[arr[i]]++;
    }

    for (auto it : freq) {
        if (it.second == 1) {
            cout << "Non repeating number is " << it.first << endl;
        }
    }
}