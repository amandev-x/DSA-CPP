// Time complexity - O(n)
// Space complexity = O(1)
// Recommended approach as we do onyl single traverse to swap zero and non zero elements.

#include <iostream>
#include <utility>

using namespace std;

void moveZerosOnePass(int arr[], int n) {
    int pos = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            swap(arr[i], arr[pos]);
            pos++;
            // Custom swap
            // int temp = arr[i];
            // arr[i] = arr[pos];
            // arr[pos] = temp;

            // pos++;
        }
    }
}

int main() {
    // int arr[] = {1, 0, 2, 0, 3};
    // int arr[] = {0, 0, 0, 1, 2};
    // int arr[] = {1, 2, 3, 4, 5};
    // int arr[] = {0, 0, 0, 0, 0};
    int arr[] = {4, 0, 5, 0, 2, 0, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    moveZerosOnePass(arr, n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
