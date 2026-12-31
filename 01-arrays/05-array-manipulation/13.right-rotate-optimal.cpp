#include <iostream>

using namespace std;

void reverseArray(int arr[], int start, int end) {

    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}
void rightRotateOptimal(int arr[], int n, int k) {
    if (n <= k) {
        return;
    }

    int rotate = k % n;

    if (rotate == 0) {
        return;
    }

    int start = 0;
    int end = n - 1;

    // 1. Reverse the whole array
    reverseArray(arr, start, end); // 60, 50, 40, 30, 20, 10

    // 2. Reverse upto k
    reverseArray(arr, start, k - 1); // 50, 60, 40, 30, 20, 10

    // 3. Reverse the remaining from k to n
    reverseArray(arr, k, n - 1); // 50, 60, 10, 20, 30, 40
}

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;

    rightRotateOptimal(arr, n, k);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
    return 0;
}