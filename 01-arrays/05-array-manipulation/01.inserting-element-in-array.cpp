#include <iostream>

using namespace std;

int main()
{
    int arr[6] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);
    int n = (sizeof(arr) / sizeof(arr[0])) - 1;
    int value = 25;
    int index = 2;
    cout << "Size of array is " << size << endl;

    // Going right to left and shifting elements to the right
    for (int i = n; i > index; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[index] = value;

    // Array after shifting
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << endl;
    }
}