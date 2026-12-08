// Define a class HashTable with member variables capacity, a node pointer to point an array of node pointers (refer Question 2). Implement hashing with the help of open hashing method.


#include <iostream>
#include <string>
using namespace std;

// Student Class
class Student
{
private:
    int rollNumber;
    string name;
    string stream;
    int year;

public:
    Student()
    {
        rollNumber = 0;
        name = "";
        stream = "";
        year = 0;
    }

    Student(int roll, string n, string s, int y)
    {
        rollNumber = roll;
        name = n;
        stream = s;
        year = y;
    }

    void setRollNumber(int roll)
    {
        rollNumber = roll;
    }

    void setName(string n)
    {
        name = n;
    }

    void setStream(string s)
    {
        stream = s;
    }

    void setYear(int y)
    {
        year = y;
    }

    int getRollNumber()
    {
        return rollNumber;
    }

    string getName()
    {
        return name;
    }

    string getStream()
    {
        return stream;
    }

    int getYear()
    {
        return year;
    }

    void display()
    {
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Name: " << name << endl;
        cout << "Stream: " << stream << endl;
        cout << "Year: " << year << endl;
    }
};

// Node Structure
struct node
{
    Student item;
    node* next;

    node()
    {
        next = NULL;
    }

    node(Student s)
    {
        item = s;
        next = NULL;
    }
};

// HashTable Class
class HashTable
{
private:
    int capacity;
    node** arr;

public:
    // Parameterized Constructor
    HashTable(int size)
    {
        capacity = size;

        arr = new node*[capacity];

        for (int i = 0; i < capacity; i++)
        {
            arr[i] = NULL;
        }
    }

    // Destructor
    ~HashTable()
    {
        for (int i = 0; i < capacity; i++)
        {
            node* current = arr[i];

            while (current != NULL)
            {
                node* temp = current;
                current = current->next;
                delete temp;
            }
        }

        delete[] arr;
    }

    // Hash Function
    int hashFunction(int key)
    {
        return key % capacity;
    }
};

int main()
{
    HashTable ht(5);

    return 0;
}
