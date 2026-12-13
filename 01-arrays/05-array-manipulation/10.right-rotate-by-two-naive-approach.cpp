// Right rotate by 2

#include <iostream>

using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50}; // 40,50,10,20,30
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;

    for (int i = 0; i < k; i++) {
        int temp = arr[n - 1];
        for (int j = n - 1; j > 0; j--) {
            arr[j] = arr[j - 1];
        }
        arr[0] = temp;  //50, 10, 20, 30, 40 -> i = 0
        //  40, 50, 10, 20, 30
    }

    cout << "Right rotate by 2 elements" << endl;

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
