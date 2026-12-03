// Define a class Heap with member variables capacity, lastIndex and pointer ptr.

#include <iostream>
using namespace std;

class Heap
{
private:
    int capacity;
    int lastIndex;
    int *ptr;

public:
    Heap(int cap)
    {
        capacity = cap;
        lastIndex = -1;
        ptr = new int[capacity];
    }
};

int main()
{
    Heap h(10);

    return 0;
}