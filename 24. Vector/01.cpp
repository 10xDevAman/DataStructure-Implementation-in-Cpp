// Create a vector object and initialise it with 5 integer values. Display vector values using subscript operator.


#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // Create and initialize vector
    vector<int> v = {10, 20, 30, 40, 50};

    // Display vector elements using subscript operator
    cout << "Vector elements: ";

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    cout << endl;

    return 0;
}
