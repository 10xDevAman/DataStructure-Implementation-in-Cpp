// Define data structure deque using class template


#include <iostream>
using namespace std;

// Class Template
template <typename T>
class Deque
{
private:
    int capacity;
    int front;
    int rear;
    T *ptr;

public:
    // Parameterized Constructor
    Deque(int size)
    {
        capacity = size;
        front = -1;
        rear = -1;

        ptr = new T[capacity];
    }

    // Check if Deque is Empty
    bool isEmpty()
    {
        return front == -1;
    }

    // Check if Deque is Full
    bool isFull()
    {
        return (rear + 1) % capacity == front;
    }

    // Insert at Front
    void insertAtFront(T data)
    {
        if (isFull())
        {
            cout << "Deque Overflow!" << endl;
            return;
        }

        if (isEmpty())
        {
            front = rear = 0;
        }
        else
        {
            front = (front - 1 + capacity) % capacity;
        }

        ptr[front] = data;
    }

    // Insert at Rear
    void insertAtRear(T data)
    {
        if (isFull())
        {
            cout << "Deque Overflow!" << endl;
            return;
        }

        if (isEmpty())
        {
            front = rear = 0;
        }
        else
        {
            rear = (rear + 1) % capacity;
        }

        ptr[rear] = data;
    }

    // Delete from Front
    void deleteAtFront()
    {
        if (isEmpty())
        {
            cout << "Deque Underflow!" << endl;
            return;
        }

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % capacity;
        }
    }

    // Delete from Rear
    void deleteAtRear()
    {
        if (isEmpty())
        {
            cout << "Deque Underflow!" << endl;
            return;
        }

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            rear = (rear - 1 + capacity) % capacity;
        }
    }

    // Get Front Element
    T getFront()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty!" << endl;
            return T();
        }

        return ptr[front];
    }

    // Get Rear Element
    T getRear()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty!" << endl;
            return T();
        }

        return ptr[rear];
    }

    // Display Deque
    void display()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty!" << endl;
            return;
        }

        cout << "Deque Elements: ";

        int i = front;

        while (true)
        {
            cout << ptr[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % capacity;
        }

        cout << endl;
    }

    // Destructor
    ~Deque()
    {
        delete[] ptr;
    }
};

int main()
{
    // Integer Deque
    Deque<int> d1(5);

    d1.insertAtRear(10);
    d1.insertAtRear(20);
    d1.insertAtRear(30);

    cout << "Integer Deque:" << endl;
    d1.display();

    // Insert at Front
    d1.insertAtFront(5);

    cout << "\nAfter Insertion at Front: ";
    d1.display();

    // Insert at Rear
    d1.insertAtRear(40);

    cout << "After Insertion at Rear: ";
    d1.display();

    cout << "Front Element: " << d1.getFront() << endl;
    cout << "Rear Element: " << d1.getRear() << endl;

    // Delete from Front
    d1.deleteAtFront();

    cout << "\nAfter Deletion at Front: ";
    d1.display();

    // Delete from Rear
    d1.deleteAtRear();

    cout << "After Deletion at Rear: ";
    d1.display();

    // Float Deque
    Deque<float> d2(5);

    d2.insertAtRear(10.5f);
    d2.insertAtRear(20.5f);
    d2.insertAtFront(5.5f);

    cout << "\nFloat Deque:" << endl;
    d2.display();

    return 0;
}
