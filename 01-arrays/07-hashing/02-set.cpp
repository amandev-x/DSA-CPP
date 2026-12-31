#include <iostream>
#include <unordered_set>

using namespace std;

int main() {
    unordered_set<int> set;

    set.insert(10);
    set.insert(20);
    set.insert(30);
    set.insert(40);
    set.insert(10);

    for (auto i : set) {
        cout << i << endl;
    }

    if (set.find(10) != set.end()) {
        cout << "Found 10" << endl;
    }
}
