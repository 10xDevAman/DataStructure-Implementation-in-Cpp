// Define a function template which takes two arguments of same types and return the greater value.


#include <iostream>
using namespace std;

// Function Template
template <typename T>
T greaterValue(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    int x = greaterValue(10, 20);
    cout << "Greater Integer: " << x << endl;

    float y = greaterValue(10.5f, 20.5f);
    cout << "Greater Float: " << y << endl;

    double z = greaterValue(15.75, 12.50);
    cout << "Greater Double: " << z << endl;

    return 0;
}
