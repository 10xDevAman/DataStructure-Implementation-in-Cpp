// Create an array for int values of size 10. Initialise it with some values. Now sort array elements.


#include <iostream>
using namespace std;

template <class T>
class Array
{
    T arr[10];

public:
    void initialise()
    {
        T values[10] = {45, 12, 89, 23, 5, 67, 34, 90, 10, 56};

        for (int i = 0; i < 10; i++)
        {
            arr[i] = values[i];
        }
    }

    void sort()
    {
        for (int i = 0; i < 9; i++)
        {
            for (int j = 0; j < 9 - i; j++)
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

    void display()
    {
        for (int i = 0; i < 10; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main()
{
    Array<int> a;

    a.initialise();

    cout << "Before sorting: ";
    a.display();

    a.sort();

    cout << "After sorting: ";
    a.display();

    return 0;
}
