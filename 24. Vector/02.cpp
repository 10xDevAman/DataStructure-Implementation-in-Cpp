// Create a vector object and initialise it with 5 float values. Display vector values using at() method.


#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // Create and initialize vector
    vector<float> v = {10.5f, 20.5f, 30.5f, 40.5f, 50.5f};

    // Display vector elements using at() method
    cout << "Vector elements: ";

    for (int i = 0; i < v.size(); i++)
    {
        cout << v.at(i) << " ";
    }

    cout << endl;

    return 0;
}
