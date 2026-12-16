// Define data structure Dynamic Array using class template


#include <iostream>
using namespace std;

// Class Template
template <typename T>
class DynamicArray
{
private:
    int capacity;
    int size;
    T *ptr;

    // Function to resize the array
    void resize()
    {
        capacity = capacity * 2;

        T *temp = new T[capacity];

        for (int i = 0; i < size; i++)
        {
            temp[i] = ptr[i];
        }

        delete[] ptr;
        ptr = temp;
    }

public:
    // Parameterized Constructor
    DynamicArray(int cap = 2)
    {
        capacity = cap;
        size = 0;
        ptr = new T[capacity];
    }

    // Function to insert an element
    void insert(T data)
    {
        if (size == capacity)
        {
            resize();
        }

        ptr[size] = data;
        size++;
    }

    // Function to display elements
    void display()
    {
        cout << "Array elements: ";

        for (int i = 0; i < size; i++)
        {
            cout << ptr[i] << " ";
        }

        cout << endl;
    }

    // Function to get current size
    int getSize()
    {
        return size;
    }

    // Function to get current capacity
    int getCapacity()
    {
        return capacity;
    }

    // Destructor
    ~DynamicArray()
    {
        delete[] ptr;
    }
};

int main()
{
    // Integer Dynamic Array
    DynamicArray<int> arr(2);

    arr.insert(10);
    arr.insert(20);

    cout << "Before Resizing:" << endl;
    arr.display();

    cout << "Size: " << arr.getSize() << endl;
    cout << "Capacity: " << arr.getCapacity() << endl;

    // Capacity increases automatically
    arr.insert(30);
    arr.insert(40);
    arr.insert(50);

    cout << "\nAfter Resizing:" << endl;
    arr.display();

    cout << "Size: " << arr.getSize() << endl;
    cout << "Capacity: " << arr.getCapacity() << endl;

    return 0;
}
