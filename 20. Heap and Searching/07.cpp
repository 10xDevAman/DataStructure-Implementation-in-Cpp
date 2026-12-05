// In question 3, define a function to delete a data from the heap.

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
            return -1;

        return ptr[0];
    }

    void deleteTop()
    {
        if (lastIndex == -1)
        {
            cout << "Heap is empty!" << endl;
            return;
        }

        ptr[0] = ptr[lastIndex];
        lastIndex--;

        int index = 0;

        while (true)
        {
            int leftChild = 2 * index + 1;
            int rightChild = 2 * index + 2;

            int largest = index;

            if (leftChild <= lastIndex &&
                ptr[leftChild] > ptr[largest])
            {
                largest = leftChild;
            }

            if (rightChild <= lastIndex &&
                ptr[rightChild] > ptr[largest])
            {
                largest = rightChild;
            }

            if (largest != index)
            {
                swap(ptr[index], ptr[largest]);
                index = largest;
            }
            else
                break;
        }
    }

    ~Heap()
    {
        delete[] ptr;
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

    cout << "Top before deletion: " << h.getTop() << endl;

    h.deleteTop();

    cout << "Top after deletion: " << h.getTop() << endl;

    return 0;
}