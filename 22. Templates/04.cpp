// Define data structure Array using class template


#include <iostream>
using namespace std;

// Class Template
template <typename T>
class Array
{
private:
    int size;
    T *ptr;

public:
    // Parameterized Constructor
    Array(int s)
    {
        size = s;
        ptr = new T[size];
    }

    // Function to insert elements
    void input()
    {
        cout << "Enter " << size << " elements: ";

        for (int i = 0; i < size; i++)
        {
            cin >> ptr[i];
        }
    }

    // Function to display elements
    void display()
    {
        cout << "Array elements: ";

        for (int i = 0; i < size; i++)
        {
            cout << ptr[i] << " ";
        }

        cout << endl;
    }

    // Destructor
    ~Array()
    {
        delete[] ptr;
    }
};

int main()
{
    // Integer Array
    Array<int> a1(5);
    a1.input();
    a1.display();

    // Float Array
    Array<float> a2(3);
    a2.input();
    a2.display();

    // Character Array
    Array<char> a3(4);
    a3.input();
    a3.display();

    return 0;
}
