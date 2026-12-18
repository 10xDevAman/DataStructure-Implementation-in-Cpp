// Define data structure Doubly Linked List using class template


#include <iostream>
using namespace std;

// Node Structure
template <typename T>
struct node
{
    node<T> *prev;
    T data;
    node<T> *next;
};

// Class Template
template <typename T>
class DoublyLinkedList
{
private:
    node<T> *start;

public:
    // Constructor
    DoublyLinkedList()
    {
        start = NULL;
    }

    // Insert at Beginning
    void insertAtBeginning(T data)
    {
        node<T> *n = new node<T>;

        n->data = data;
        n->prev = NULL;
        n->next = start;

        if (start != NULL)
        {
            start->prev = n;
        }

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
            n->prev = NULL;
            start = n;
            return;
        }

        node<T> *t = start;

        while (t->next != NULL)
        {
            t = t->next;
        }

        t->next = n;
        n->prev = t;
    }

    // Insert After a Given Element
    void insertAfter(T value, T data)
    {
        node<T> *t = start;

        while (t != NULL && t->data != value)
        {
            t = t->next;
        }

        if (t == NULL)
        {
            cout << "Element Not Found!" << endl;
            return;
        }

        node<T> *n = new node<T>;

        n->data = data;
        n->prev = t;
        n->next = t->next;

        if (t->next != NULL)
        {
            t->next->prev = n;
        }

        t->next = n;
    }

    // Delete from Beginning
    void deleteAtBeginning()
    {
        if (start == NULL)
        {
            cout << "List is Empty!" << endl;
            return;
        }

        node<T> *t = start;

        start = start->next;

        if (start != NULL)
        {
            start->prev = NULL;
        }

        delete t;
    }

    // Delete from End
    void deleteAtEnd()
    {
        if (start == NULL)
        {
            cout << "List is Empty!" << endl;
            return;
        }

        node<T> *t = start;

        if (t->next == NULL)
        {
            delete t;
            start = NULL;
            return;
        }

        while (t->next != NULL)
        {
            t = t->next;
        }

        t->prev->next = NULL;

        delete t;
    }

    // Delete a Specific Element
    void deleteElement(T data)
    {
        node<T> *t = start;

        while (t != NULL && t->data != data)
        {
            t = t->next;
        }

        if (t == NULL)
        {
            cout << "Element Not Found!" << endl;
            return;
        }

        if (t->prev != NULL)
        {
            t->prev->next = t->next;
        }
        else
        {
            start = t->next;
        }

        if (t->next != NULL)
        {
            t->next->prev = t->prev;
        }

        delete t;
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

    // Display in Forward Direction
    void displayForward()
    {
        node<T> *t = start;

        while (t != NULL)
        {
            cout << t->data << " <-> ";
            t = t->next;
        }

        cout << "NULL" << endl;
    }

    // Display in Backward Direction
    void displayBackward()
    {
        if (start == NULL)
        {
            cout << "List is Empty!" << endl;
            return;
        }

        node<T> *t = start;

        while (t->next != NULL)
        {
            t = t->next;
        }

        while (t != NULL)
        {
            cout << t->data << " <-> ";
            t = t->prev;
        }

        cout << "NULL" << endl;
    }

    // Destructor
    ~DoublyLinkedList()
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
    // Integer Doubly Linked List
    DoublyLinkedList<int> l1;

    l1.insertAtEnd(10);
    l1.insertAtEnd(20);
    l1.insertAtEnd(30);

    cout << "Forward Direction: ";
    l1.displayForward();

    cout << "Backward Direction: ";
    l1.displayBackward();

    // Insert at Beginning
    l1.insertAtBeginning(5);

    cout << "\nAfter Insertion at Beginning: ";
    l1.displayForward();

    // Insert After
    l1.insertAfter(20, 25);

    cout << "After Inserting 25 after 20: ";
    l1.displayForward();

    // Search
    if (l1.search(25))
        cout << "25 Found!" << endl;
    else
        cout << "25 Not Found!" << endl;

    // Delete from Beginning
    l1.deleteAtBeginning();

    cout << "\nAfter Deletion at Beginning: ";
    l1.displayForward();

    // Delete from End
    l1.deleteAtEnd();

    cout << "After Deletion at End: ";
    l1.displayForward();

    // Delete Specific Element
    l1.deleteElement(20);

    cout << "After Deleting 20: ";
    l1.displayForward();

    // Float Doubly Linked List
    DoublyLinkedList<float> l2;

    l2.insertAtEnd(10.5f);
    l2.insertAtEnd(20.5f);
    l2.insertAtEnd(30.5f);

    cout << "\nFloat Doubly Linked List: ";
    l2.displayForward();

    return 0;
}
