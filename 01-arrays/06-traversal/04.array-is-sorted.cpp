// Check whether the array is sorted or not
#include <iostream>

using namespace std;

int main() {
    int arr[] = {10, 10, 20, 30, 40, 50};
    // int arr[] = {10, 10, 30, 20, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    bool isSorted = true;

    for (int i = 1; i < n; i++) {
        if (arr[i - 1] > arr[i]) {
            isSorted = false;
            break;
        }
    }

    if (isSorted) {
        cout << "Array is sorted" << endl;
    }

    else {
        cout << "Array is not sorted" << endl;
    }

    return 0;
}
