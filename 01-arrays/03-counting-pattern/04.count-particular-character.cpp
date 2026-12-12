// Count occurences of a particular character
#include <iostream>

using namespace std;

int countCharacter(char ch[], int n, char target) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (ch[i] == target) {
            count++;
        }
    }

    return count;
}

int main() {
    char ch[] = {'a', 'b', 'b', 'c', 'd', 'e', 'e', 'b', 'r', 'b'};
    char target = 'b';
    int n = sizeof(ch) / sizeof(ch[0]);

    int result = countCharacter(ch, n, target);

    cout << "Total occurences of character " << target << " is " << result << endl;
    return 0;
}
