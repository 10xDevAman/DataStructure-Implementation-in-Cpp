// In question 3, define a function to insert data in the heap.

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
        {
            cout << "Heap is full!" << endl;
            return;
        }

        lastIndex++;

        int index = lastIndex;
        ptr[index] = data;

        // Heapify Up
        while (index > 0)
        {
            int parent = (index - 1) / 2;

            if (ptr[index] > ptr[parent])
            {
                swap(ptr[index], ptr[parent]);
                index = parent;
            }
            else
            {
                break;
            }
        }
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

    return 0;
}