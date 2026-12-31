// LC 205
#include <iostream>
#include <unordered_map>
#include <string>

bool isIsomorphic(std::string s, std::string t) {
    std::unordered_map<char, char> map_s_t;
    std::unordered_map<char, char> map_t_s;

    for (int i = 0; i < s.size(); i++) {
        // Check in HashMap 1
        // if (map_s_t.find(s[i]) != map_s_t.end()) {
        if (map_s_t.count(s[i])) {
            if (map_s_t[s[i]] == t[i]) {
                continue;
            } else {
                return false;
            }
        }

        else {
            map_s_t[s[i]] = t[i];
        }

        // Check in HashMap 2
        // if (map_t_s.find(t[i]) != map_t_s.end()) {
        if (map_t_s.count(t[i])) {
            if (map_t_s[t[i]] == s[i]) {
                continue;
            } else {
                return false;
            }
        }

        else {
            map_t_s[t[i]] = s[i];
        }
    }

    return true;
}

int main() {
    std::string s = "aaeaa";
    std::string t = "uuxyy";
    bool result = isIsomorphic(s, t);
    std::cout << "Result: " << result << std::endl;
    return 0;
}
