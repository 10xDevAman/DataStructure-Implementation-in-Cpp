// Create a vector object and initialise it with 5 string values. Display vector values using implicit iterator.


#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    // Create and initialize vector
    vector<string> v = {"Aman", "Rahul", "Rohit", "Ankit", "Sumit"};

    // Display vector elements using implicit iterator
    cout << "Vector elements: " << endl;

    for (auto it : v)
    {
        cout << it << endl;
    }

    return 0;
}
