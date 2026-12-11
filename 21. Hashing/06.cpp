// Define a search function to find the Student data using rollNumber.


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

    // Setters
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

    // Getters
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

    // Display Student Details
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
    // Constructor
    HashTable(int size)
    {
        capacity = size;

        arr = new node*[capacity];

        for (int i = 0; i < capacity; i++)
        {
            arr[i] = NULL;
        }
    }

    // Hash Function
    int hashFunction(int rollNumber)
    {
        return rollNumber % capacity;
    }

    // Insert Student Data
    void insert(Student s)
    {
        int index = hashFunction(s.getRollNumber());

        node* newNode = new node(s);

        newNode->next = arr[index];

        arr[index] = newNode;
    }

    // Search Student Data
    bool search(int rollNumber)
    {
        int index = hashFunction(rollNumber);

        node* current = arr[index];

        while (current != NULL)
        {
            if (current->item.getRollNumber() == rollNumber)
            {
                cout << "\nStudent Found!" << endl;
                current->item.display();

                return true;
            }

            current = current->next;
        }

        cout << "\nStudent Not Found!" << endl;

        return false;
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
};

int main()
{
    HashTable ht(5);

    // Creating Student Records
    Student s1(101, "Aman", "CSE", 2024);
    Student s2(106, "Rahul", "ECE", 2023);
    Student s3(111, "Rohan", "IT", 2022);

    // Inserting Student Records
    ht.insert(s1);
    ht.insert(s2);
    ht.insert(s3);

    // Searching Student Records
    ht.search(106);

    ht.search(120);

    return 0;
}
