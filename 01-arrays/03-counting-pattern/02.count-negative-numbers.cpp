// Count negative numbers
#include <iostream>

using namespace std;

int main() {
    int arr[] = {1, -1, 2, -2, 0, -3, -4, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
            count++;
        }
    }

    cout << "Total negative numbers are: " << count << endl;
    return 0;
}
