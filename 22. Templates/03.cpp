// Define a function template to sort an array of any type.


#include <iostream>
using namespace std;

// Function Template
template <typename T>
void sortArray(T arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Function Template to Print Array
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
    int arr1[] = {50, 20, 40, 10, 30};
    float arr2[] = {4.5f, 2.3f, 5.1f, 1.2f};

    int size1 = 5;
    int size2 = 4;

    cout << "Integer Array Before Sorting: ";
    printArray(arr1, size1);

    sortArray(arr1, size1);

    cout << "Integer Array After Sorting: ";
    printArray(arr1, size1);

    cout << "\nFloat Array Before Sorting: ";
    printArray(arr2, size2);

    sortArray(arr2, size2);

    cout << "Float Array After Sorting: ";
    printArray(arr2, size2);

    return 0;
}
