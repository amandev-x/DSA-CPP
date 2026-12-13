#include <iostream>

using namespace std;

void leftRotate(int arr[], int n, int k) {

    if (n <= 0) {
        return;
    }

    int rotate = k % n;

    if (rotate == 0) {
        return;
    }

    for (int i = 0; i < rotate; i++) {

        int temp = arr[0];

        for (int j = 1; j <= n - 1; j++) {
            arr[j - 1] = arr[j];
            // 20, 30, 40, 50, 10 - First loop
            // 30, 40, 50, 10, 20 - Second loop
        }
        arr[n - 1] = temp;
    }

    return;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60};
    // 20,30,40,50,60,10
    // 30,40,50,60,10,20
    // 40,50,60,10,20,30
    // 50,60,10,20,30,40
    // 60,10,20,30,40,50
    // 10,20,30,40,50,60
    // 20,30,40,50,60,10
    // 30,40,50,60,10,20
    // 40,50,60,10,20,30
    // 50,60,10,20,30,40
    // 60,10,20,30,40,50
    // 10,20,30,40,50,60
    // 20,30,40,50,60,10
    // 30,40,50,60,10,20

    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 9; // number of positions to rotate

    leftRotate(arr, n, k);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}

// Calculate k % n - O(1) complexity
// Outer loop - O(k) time complexity
// Inner loop - O(n) time complexity
// Temporary variable - O(1) space complexity
// Overall - Time complexity: O(n × k), where k is the normalized rotation count.
//           Auxiliary space: O(1).