// Right rotate by one
// In right rotate, last element moves to the beginning of the array.
#include <iostream>

using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    int temp = arr[n - 1];

    for (int i = n - 1; i > 0; i--) {
        arr[i] = arr[i - 1];
        // 40
        // 30, 40
        // 20, 30, 40
        // 10, 20, 30, 40
        // 50, 10, 20, 30, 40
    }

    arr[0] = temp;

    cout << "After rotating one element on right" << endl;

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
