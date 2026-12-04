// In question 3, define a parameterised constructor to create a heap of given size. 

#include <iostream>
using namespace std;

class Heap
{
private:
    int capacity;
    int lastIndex;
    int *ptr;

public:
    // Parameterized Constructor
    Heap(int size)
    {
        capacity = size;
        lastIndex = -1;
        ptr = new int[capacity];
    }
};

int main()
{
    Heap h(10);

    return 0;
}