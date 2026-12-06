// Define a function to implement heap sort.

#include <iostream>
using namespace std;

class Heap
{
private:
    int capacity;
    int lastIndex;
    int *ptr;

    // Restore Max Heap property
    void heapify(int n, int index)
    {
        int largest = index;

        int leftChild = 2 * index + 1;
        int rightChild = 2 * index + 2;

        if (leftChild < n &&
            ptr[leftChild] > ptr[largest])
        {
            largest = leftChild;
        }

        if (rightChild < n &&
            ptr[rightChild] > ptr[largest])
        {
            largest = rightChild;
        }

        if (largest != index)
        {
            swap(ptr[index], ptr[largest]);

            heapify(n, largest);
        }
    }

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

    // Heap Sort
    void heapSort()
    {
        int n = lastIndex + 1;

        // Build Max Heap
        for (int i = n / 2 - 1; i >= 0; i--)
        {
            heapify(n, i);
        }

        // Extract elements one by one
        for (int i = n - 1; i > 0; i--)
        {
            swap(ptr[0], ptr[i]);

            heapify(i, 0);
        }
    }

    void display()
    {
        for (int i = 0; i <= lastIndex; i++)
        {
            cout << ptr[i] << " ";
        }

        cout << endl;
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

    cout << "Before Heap Sort: ";
    h.display();

    h.heapSort();

    cout << "After Heap Sort: ";
    h.display();

    return 0;
}