// Create a vector object and initialise it with 5 integer values. Display vector values using explicit iterator.


#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // Create and initialize vector
    vector<int> v = {10, 20, 30, 40, 50};

    // Declare explicit iterator
    vector<int>::iterator it;

    cout << "Vector elements: " << endl;

    // Display elements using explicit iterator
    for (it = v.begin(); it != v.end(); it++)
    {
        cout << *it << endl;
    }

    return 0;
}
