#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

vector<vector<string>> groupAnagram(vector<string> &strs) {

    if (strs.size() == 0) {
        return {};
    }

    if (strs.size() == 1) {
        return {strs};
    }

    vector<vector<string>> result;
    unordered_map<string, vector<string>> mp;

    for (auto &s : strs) {
        string sorted = s;
        sort(sorted.begin(), sorted.end());
        mp[sorted].push_back(s);
    }

    for (const auto &[key, value] : mp) {
        result.push_back(value);
    }

    return result;
}

int main() {
    // vector<string> strs = {"eat", "tea", "bat", "tan", "nat", "ate"};
    vector<string> strs = {"b"};
    vector<vector<string>> grouped = groupAnagram(strs);
    cout << "Grouped anagrams are: ";

    for (const auto &group : grouped) {
        cout << "[";
        for (int i = 0; i < group.size(); i++) {
            cout << group[i];
            if (i < group.size() - 1)
                cout << ", ";
        }
        cout << "]\n";
    }
}
