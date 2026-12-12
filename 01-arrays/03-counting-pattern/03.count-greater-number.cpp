// Count numbers greater than a specific element
#include <iostream>

using namespace std;

int main() {
    int arr[] = {1, 2, 4, 10, 12, 23, 5, 7, 30, 69};
    int target = 10;
    int n = sizeof(arr) / sizeof(arr[0]);
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > target) {
            count++;
        }
    }

    cout << "Total numbers greater than " << target << " is " << count << endl;
    return 0;
}
