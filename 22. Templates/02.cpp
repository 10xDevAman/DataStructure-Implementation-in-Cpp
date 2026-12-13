// Define a function template to print values of an array of any type.


#include <iostream>
using namespace std;

// Function Template
template <typename T>
void printArray(T arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main()
{
    int arr1[] = {10, 20, 30, 40, 50};
    float arr2[] = {1.5f, 2.5f, 3.5f};
    char arr3[] = {'A', 'B', 'C', 'D'};

    cout << "Integer Array: ";
    printArray(arr1, 5);

    cout << "Float Array: ";
    printArray(arr2, 3);

    cout << "Character Array: ";
    printArray(arr3, 4);

    return 0;
}
