// Create an array object for Complex type values of size 5. Write a function to input values, display values. Also define a method to calculate sum of all the complex numbers.


#include <iostream>
using namespace std;

class Complex
{
    int real, imag;

public:
    void input()
    {
        cout << "Enter real and imaginary parts: ";
        cin >> real >> imag;
    }

    void display()
    {
        cout << real;

        if (imag >= 0)
            cout << " + " << imag << "i";
        else
            cout << " - " << -imag << "i";
    }

    Complex operator+(Complex c)
    {
        Complex temp;

        temp.real = real + c.real;
        temp.imag = imag + c.imag;

        return temp;
    }
};

template <class T>
class Array
{
    T arr[5];

public:
    void input()
    {
        for (int i = 0; i < 5; i++)
        {
            cout << "\nEnter complex number " << i + 1 << endl;
            arr[i].input();
        }
    }

    void display()
    {
        cout << "\nArray elements:\n";

        for (int i = 0; i < 5; i++)
        {
            arr[i].display();
            cout << endl;
        }
    }

    void calculateSum()
    {
        T sum = arr[0];

        for (int i = 1; i < 5; i++)
        {
            sum = sum + arr[i];
        }

        cout << "\nSum of all complex numbers = ";
        sum.display();
        cout << endl;
    }
};

int main()
{
    Array<Complex> a;

    a.input();
    a.display();
    a.calculateSum();

    return 0;
}
