// Solving Two Sum with hashmap
#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

void twoSum(vector<int>& arr, int target) {
    unordered_map<int, int> mp;

    for(int i = 0; i < arr.size(); i++) {
        int complement = target - arr[i];

        if(mp.find(complement) != mp.end()) {
            cout << mp[complement] << " " << i << endl;
            break;
        }

        mp[arr[i]] = i;
    }
}

int main() {
    vector<int> arr = {2, 7, 11, 15};
    int target = 9;
    twoSum(arr, target);
}


// vector<int> twoSum(vector<int>& arr, int target) {
//     unordered_map<int, int> mp;

//     for(int i = 0; i < arr.size(); i++) {
//         int complement = target - arr[i];

//         if(mp.find(complement) != mp.end()) {
//             return {mp[complement], i};
//         }

//         mp[arr[i]] = i;
//     }

//     return {};
// }