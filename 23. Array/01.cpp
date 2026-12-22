// Create an array object for int values of size 5. Print array elements from right to left using explicit iterator


#include <iostream>
#include <array>
using namespace std;

int main()
{
    array<int, 5> arr = {10, 20, 30, 40, 50};

    array<int, 5>::iterator it;

    it = arr.end();

    cout << "Array elements from right to left: ";

    while (it != arr.begin())
    {
        it--;
        cout << *it << " ";
    }

    return 0;
}
