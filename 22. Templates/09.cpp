// Define data structure Queue using class template


#include <iostream>
using namespace std;

// Class Template
template <typename T>
class Queue
{
private:
    int capacity;
    int front;
    int rear;
    T *ptr;

public:
    // Parameterized Constructor
    Queue(int size)
    {
        capacity = size;
        front = -1;
        rear = -1;

        ptr = new T[capacity];
    }

    // Check if Queue is Empty
    bool isEmpty()
    {
        return front == -1;
    }

    // Check if Queue is Full
    bool isFull()
    {
        return rear == capacity - 1;
    }

    // Enqueue Operation
    void enqueue(T data)
    {
        if (isFull())
        {
            cout << "Queue Overflow!" << endl;
            return;
        }

        if (isEmpty())
        {
            front = 0;
        }

        rear++;
        ptr[rear] = data;
    }

    // Dequeue Operation
    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue Underflow!" << endl;
            return;
        }

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front++;
        }
    }

    // Get Front Element
    T getFront()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty!" << endl;
            return T();
        }

        return ptr[front];
    }

    // Get Rear Element
    T getRear()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty!" << endl;
            return T();
        }

        return ptr[rear];
    }

    // Display Queue
    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty!" << endl;
            return;
        }

        cout << "Queue Elements: ";

        for (int i = front; i <= rear; i++)
        {
            cout << ptr[i] << " ";
        }

        cout << endl;
    }

    // Destructor
    ~Queue()
    {
        delete[] ptr;
    }
};

int main()
{
    // Integer Queue
    Queue<int> q1(5);

    q1.enqueue(10);
    q1.enqueue(20);
    q1.enqueue(30);

    cout << "Integer Queue:" << endl;
    q1.display();

    cout << "Front Element: " << q1.getFront() << endl;
    cout << "Rear Element: " << q1.getRear() << endl;

    q1.dequeue();

    cout << "\nAfter Dequeue Operation: ";
    q1.display();

    // Float Queue
    Queue<float> q2(5);

    q2.enqueue(10.5f);
    q2.enqueue(20.5f);
    q2.enqueue(30.5f);

    cout << "\nFloat Queue:" << endl;
    q2.display();

    cout << "Front Element: " << q2.getFront() << endl;
    cout << "Rear Element: " << q2.getRear() << endl;

    return 0;
}
