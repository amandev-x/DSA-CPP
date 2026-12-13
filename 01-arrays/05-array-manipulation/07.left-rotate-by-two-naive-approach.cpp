// Left rotate by 2

#include <iostream>

using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    int first = arr[0];
    int second = arr[1];

    for(int i = 2; i < n; i++) {
        arr[i - 2] = arr[i];
    }
    arr[n - 2] = first;
    arr[n - 1] = second;

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
    return 0;
}

// Output: 30 40 50 10 20
// Time Complexity: O(n)
//  Space Complexity: O(1)
