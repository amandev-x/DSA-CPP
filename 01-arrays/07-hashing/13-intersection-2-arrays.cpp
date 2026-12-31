#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

vector<int> Intersection(vector<int> &arr1, vector<int> &arr2) {
    unordered_set<int> fq;
    vector<int> result;

    fq.reserve(arr1.size());

    for (int x : arr1) {
        fq.insert(x);
    }

    for (int x : arr2) {
        if (fq.find(x) != fq.end()) {
            result.push_back(x);
            fq.erase(x);
        }
    }

    return result;
}

int main() {
    vector<int> arr1 = {1, 2, 2, 1};
    vector<int> arr2 = {2, 2};
    vector<int> result = Intersection(arr1, arr2);
    cout << "Common values in both the array are: ";
    for (int x : result) {
        cout << x << " ";
    }

    cout << endl;
}
