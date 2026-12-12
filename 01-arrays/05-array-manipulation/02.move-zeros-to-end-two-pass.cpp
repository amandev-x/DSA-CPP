// Using two pass approach to move all zeros elements
#include <iostream>

using namespace std;

void moveZerosTwoPass(int arr[], int n) {
    int pos = 0;

    // Pass 1: Move all non-zero elements to the front
    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            arr[pos] = arr[i];
            pos++;
        }
    }

    // Pass 2: Fill remaining positions with zeros
    for (int i = pos; i < n; i++) {
        arr[i] = 0;
    }
}

int main() {
    int arr[] = {1, 0, 2, 0, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    moveZerosTwoPass(arr, n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
