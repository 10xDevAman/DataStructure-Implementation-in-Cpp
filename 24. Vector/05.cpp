// Write a C++ function that returns the elements in a vector that are strictly smaller than their adjacent left and right neighbours.


#include <iostream>
#include <vector>
using namespace std;

// Function to find local minimum elements
vector<int> findSmallerElements(vector<int> v)
{
    vector<int> result;

    for (int i = 1; i < v.size() - 1; i++)
    {
        if (v[i] < v[i - 1] && v[i] < v[i + 1])
        {
            result.push_back(v[i]);
        }
    }

    return result;
}

int main()
{
    vector<int> v = {10, 5, 8, 3, 9, 2, 7, 4, 6};

    vector<int> result = findSmallerElements(v);

    cout << "Original vector: ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << "\nElements smaller than their neighbours: ";

    for (int x : result)
    {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}
