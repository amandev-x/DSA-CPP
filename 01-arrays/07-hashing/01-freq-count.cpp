#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main() {
    vector<int> arr = {1, 2, 1, 3, 4, 3, 2, 5};
    unordered_map<int, int> freq;

    for (int i = 0; i < arr.size(); i++) {
        freq[arr[i]]++;
    }

    for (auto it : freq) {
        cout << it.first << " : ";
        cout << it.second << endl;
    }

    return 0;
}
