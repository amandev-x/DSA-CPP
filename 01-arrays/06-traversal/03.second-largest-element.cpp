#include <iostream>

using namespace std;

// This code handles
// 1. Negative numbers
// 2. Duplicate numbers
// 3. Arrays where all elements are equal.
// 4. Arrays containing only one element.
int main() {
    int arr[] = {10, 40, 40, 20, 80, 60, 39, 69, 59};
    int n = sizeof(arr) / sizeof(arr[0]);
    int largest = arr[0];
    int secondLargest = arr[0];

    bool foundSecond = false;

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
            foundSecond = true;
        }

        else if (arr[i] < largest && (!foundSecond || arr[i] > secondLargest)) {
            secondLargest = arr[i];
            foundSecond = true;
        }
    }

    if (foundSecond) {
        cout << "The second largest element is " << secondLargest << endl;
    }
    else {
        cout << "No second largest distinct element." << endl;
    }

    return 0;
}
