// Create an array object for int values of size 10. Take input from user. Find the greatest element of the array.


#include <iostream>
using namespace std;

template <class T>
class Array
{
    T arr[10];

public:
    void input()
    {
        cout << "Enter 10 integer values: ";

        for (int i = 0; i < 10; i++)
        {
            cin >> arr[i];
        }
    }

    void findGreatest()
    {
        T greatest = arr[0];

        for (int i = 1; i < 10; i++)
        {
            if (arr[i] > greatest)
            {
                greatest = arr[i];
            }
        }

        cout << "Greatest element = " << greatest << endl;
    }
};

int main()
{
    Array<int> a;

    a.input();
    a.findGreatest();

    return 0;
}
