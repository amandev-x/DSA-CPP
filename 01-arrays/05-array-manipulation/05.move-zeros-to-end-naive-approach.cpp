// Moving zeros to end by using temporary array. Naive approach
// Time Complexity: O(n)
// Space Complexity: O(n)
#include <iostream>

using namespace std;

void moveZerosNaive(int arr[], int n) {
    int temp[n];
    int tempIdx = 0;

    // 1. Store all non-zero elements to temp
    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            temp[tempIdx] = arr[i];
            tempIdx++;
        }
    }

    // 2. Copy non-zero elements back to original array
    for (int i = 0; i < tempIdx; i++) {
        arr[i] = temp[i];
    }

    // 3. Fill remaining position with zeros
    for (int i = tempIdx; i < n; i++) {
        arr[i] = 0;
    }
}

int main() {
    int arr[] = {1, 2, 0, 4, 3, 0, 5, 0};
    int n = sizeof(arr) / sizeof(arr[0]);

    moveZerosNaive(arr, n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
