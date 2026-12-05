// In question 3, define a function to get the top element of the heap.

#include <iostream>
using namespace std;

class Heap
{
private:
    int capacity;
    int lastIndex;
    int *ptr;

public:
    Heap(int size)
    {
        capacity = size;
        lastIndex = -1;
        ptr = new int[capacity];
    }

    void insert(int data)
    {
        if (lastIndex == capacity - 1)
            return;

        lastIndex++;

        int index = lastIndex;
        ptr[index] = data;

        while (index > 0)
        {
            int parent = (index - 1) / 2;

            if (ptr[index] > ptr[parent])
            {
                swap(ptr[index], ptr[parent]);
                index = parent;
            }
            else
                break;
        }
    }

    int getTop()
    {
        if (lastIndex == -1)
        {
            cout << "Heap is empty!" << endl;
            return -1;
        }

        return ptr[0];
    }
};

int main()
{
    Heap h(10);

    h.insert(40);
    h.insert(20);
    h.insert(60);
    h.insert(10);
    h.insert(50);

    cout << "Top element: " << h.getTop();

    return 0;
}