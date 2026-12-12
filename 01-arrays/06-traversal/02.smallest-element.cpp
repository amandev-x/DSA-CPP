#include <iostream>

using namespace std;

int main() {
    int arr[] = {1, 29, 0, -1, 3, -0}; // -0 is eqial to 0
    int smallest = arr[0];
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 1; i < n; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }

    cout << "Smallest element in the array is: " << smallest << endl;

    return 0;
}
