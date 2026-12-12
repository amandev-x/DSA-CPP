// Count positive numbers
#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, -1, -2, 3, 4, 5, 0, -5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] >= 0) {
            count++;
        }
    }

    cout << "Total positve numbers are: " << count << endl;
    return 0;
}
