// Write a function to delete all the values from the first negative value occurred in a given vector of integers.


#include <iostream>
#include <vector>
using namespace std;

// Function to delete elements from first negative value
void deleteFromFirstNegative(vector<int>& v)
{
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] < 0)
        {
            v.erase(v.begin() + i, v.end());
            break;
        }
    }
}

int main()
{
    vector<int> v = {10, 20, 30, -5, 40, -10, 50};

    cout << "Before deletion: ";

    for (int x : v)
    {
        cout << x << " ";
    }

    deleteFromFirstNegative(v);

    cout << "\nAfter deletion: ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}
