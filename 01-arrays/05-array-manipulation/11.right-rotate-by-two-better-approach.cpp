#include <iostream>

using namespace std;

void rightRotate(int arr[], int n, int k) {

    if (n <= 0) {
        return;
    }

    int rotate = k % n;

    if (rotate == 0) {
        return;
    }

    for (int i = 0; i < rotate; i++) {
        int temp = arr[n - 1];
        for (int j = n - 1; j > 0; j--) {
            arr[j] = arr[j - 1];
        }
        arr[0] = temp;
    }

    return;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60};
    int size = sizeof(arr) / sizeof(arr[0]);
    int k = 3;

    rightRotate(arr, size, k);

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
