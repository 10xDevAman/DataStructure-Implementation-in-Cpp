// Define data structure Stack using class template 


#include <iostream>
using namespace std;

// Class Template
template <typename T>
class Stack
{
private:
    int capacity;
    int top;
    T *ptr;

public:
    // Parameterized Constructor
    Stack(int size)
    {
        capacity = size;
        top = -1;
        ptr = new T[capacity];
    }

    // Check if Stack is Empty
    bool isEmpty()
    {
        return top == -1;
    }

    // Check if Stack is Full
    bool isFull()
    {
        return top == capacity - 1;
    }

    // Push Operation
    void push(T data)
    {
        if (isFull())
        {
            cout << "Stack Overflow!" << endl;
            return;
        }

        top++;
        ptr[top] = data;
    }

    // Pop Operation
    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack Underflow!" << endl;
            return;
        }

        top--;
    }

    // Peek Operation
    T peek()
    {
        if (isEmpty())
        {
            cout << "Stack is Empty!" << endl;
            return T();
        }

        return ptr[top];
    }

    // Display Stack
    void display()
    {
        if (isEmpty())
        {
            cout << "Stack is Empty!" << endl;
            return;
        }

        cout << "Stack Elements: ";

        for (int i = top; i >= 0; i--)
        {
            cout << ptr[i] << " ";
        }

        cout << endl;
    }

    // Destructor
    ~Stack()
    {
        delete[] ptr;
    }
};

int main()
{
    // Integer Stack
    Stack<int> s1(5);

    s1.push(10);
    s1.push(20);
    s1.push(30);

    cout << "Integer Stack:" << endl;
    s1.display();

    cout << "Top Element: " << s1.peek() << endl;

    s1.pop();

    cout << "After Pop Operation: ";
    s1.display();

    // Float Stack
    Stack<float> s2(5);

    s2.push(10.5f);
    s2.push(20.5f);
    s2.push(30.5f);

    cout << "\nFloat Stack:" << endl;
    s2.display();

    cout << "Top Element: " << s2.peek() << endl;

    return 0;
}
