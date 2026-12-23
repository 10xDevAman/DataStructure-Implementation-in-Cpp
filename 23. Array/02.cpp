// Create an array object for float values of size 5. Calculate average of numbers and display it.


#include <iostream>
using namespace std;

template <class T>
class Array
{
    T arr[5];

public:
    void input()
    {
        cout << "Enter 5 float numbers: ";

        for (int i = 0; i < 5; i++)
        {
            cin >> arr[i];
        }
    }

    void calculateAverage()
    {
        T sum = 0;

        for (int i = 0; i < 5; i++)
        {
            sum += arr[i];
        }

        float average = (float)sum / 5;

        cout << "Average = " << average << endl;
    }
};

int main()
{
    Array<float> a;

    a.input();
    a.calculateAverage();

    return 0;
}
