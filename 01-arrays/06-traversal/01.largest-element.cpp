#include<iostream>

using namespace std;

int main() {
    int arr[] = {10, 21, 23, 1, 39, 69};
    int largest = arr[0];
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 1; i < n; i++) {
        if(arr[i] > largest) {
            largest = arr[i];
        }
    }

    cout << "The largest element is " << largest << endl;
    return 0;

}
