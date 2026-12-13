// Left rotate by 1 element
// In left rotate by 1, first element moves to the end
#include<iostream>

using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    int temp = arr[0];

    for(int i = 1 ; i <= n - 1; i++) {
        arr[i - 1] = arr[i];
        // 1st loop - 20
        // 2nd loop - 20, 30
        // 3rd loop - 20, 30, 40
        // 4th loop - 20, 30, 40, 50
    }

    arr[n - 1] = temp;

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}