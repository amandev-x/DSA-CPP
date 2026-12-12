#include<iostream>

using namespace std;

int main() {
    int arr[] = {10, 20, 25, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);
    int n = (sizeof(arr) / sizeof(arr[0])) - 1;
    int index = 2;

    for(int i = index; i < n; i++) {
        arr[i] = arr[i + 1];
    }

    for(int i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }

    return 0;
}