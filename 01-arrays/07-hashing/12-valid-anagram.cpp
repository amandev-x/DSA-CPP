#include <iostream>
#include <unordered_map>
#include <string>

using namespace std;

bool isAnagram(string s1, string s2) {
    unordered_map<char, int> freq;
    if (s1.size() != s2.size()) {
        return false;
    }

    for (char x : s1) {
        freq[x]++;
    }

    for (char x : s2) {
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
    string s1 = "anagaram";
    string s2 = "nagaram";
    bool result = isAnagram(s1, s2);
    if (result) {
        cout << "The strings are anagrams" << endl;
    } else {
        cout << "The strings are not anagrams" << endl;
    }

    return 0;
}

// Time Complexity: O(n)
// Space Complexity: O(n)
