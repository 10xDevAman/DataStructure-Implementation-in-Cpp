// Define data structure Linked List using class template


#include <iostream>
using namespace std;

// Node Structure
template <typename T>
struct node
{
    T data;
    node<T> *next;
};

// Class Template
template <typename T>
class LinkedList
{
private:
    node<T> *start;

public:
    // Constructor
    LinkedList()
    {
        start = NULL;
    }

    // Insert at Beginning
    void insertAtBeginning(T data)
    {
        node<T> *n = new node<T>;

        n->data = data;
        n->next = start;

        start = n;
    }

    // Insert at End
    void insertAtEnd(T data)
    {
        node<T> *n = new node<T>;

        n->data = data;
        n->next = NULL;

        if (start == NULL)
        {
            start = n;
            return;
        }

        node<T> *t = start;

        while (t->next != NULL)
        {
            t = t->next;
        }

        t->next = n;
    }

    // Delete from Beginning
    void deleteAtBeginning()
    {
        if (start == NULL)
        {
            cout << "Linked List is Empty!" << endl;
            return;
        }

        node<T> *t = start;
        start = start->next;

        delete t;
    }

    // Delete from End
    void deleteAtEnd()
    {
        if (start == NULL)
        {
            cout << "Linked List is Empty!" << endl;
            return;
        }

        if (start->next == NULL)
        {
            delete start;
            start = NULL;
            return;
        }

        node<T> *t = start;

        while (t->next->next != NULL)
        {
            t = t->next;
        }

        delete t->next;
        t->next = NULL;
    }

    // Search an Element
    bool search(T data)
    {
        node<T> *t = start;

        while (t != NULL)
        {
            if (t->data == data)
            {
                return true;
            }

            t = t->next;
        }

        return false;
    }

    // Display Linked List
    void display()
    {
        if (start == NULL)
        {
            cout << "Linked List is Empty!" << endl;
            return;
        }

        node<T> *t = start;

        while (t != NULL)
        {
            cout << t->data << " -> ";
            t = t->next;
        }

        cout << "NULL" << endl;
    }

    // Destructor
    ~LinkedList()
    {
        node<T> *t;

        while (start != NULL)
        {
            t = start;
            start = start->next;
            delete t;
        }
    }
};

int main()
{
    // Integer Linked List
    LinkedList<int> l1;

    l1.insertAtEnd(10);
    l1.insertAtEnd(20);
    l1.insertAtEnd(30);

    cout << "Integer Linked List: ";
    l1.display();

    // Insert at Beginning
    l1.insertAtBeginning(5);

    cout << "After Insertion: ";
    l1.display();

    // Search
    if (l1.search(20))
        cout << "20 Found!" << endl;
    else
        cout << "20 Not Found!" << endl;

    // Delete at Beginning
    l1.deleteAtBeginning();

    cout << "After Deletion: ";
    l1.display();

    // Float Linked List
    LinkedList<float> l2;

    l2.insertAtEnd(10.5f);
    l2.insertAtEnd(20.5f);
    l2.insertAtEnd(30.5f);

    cout << "\nFloat Linked List: ";
    l2.display();

    return 0;
}
