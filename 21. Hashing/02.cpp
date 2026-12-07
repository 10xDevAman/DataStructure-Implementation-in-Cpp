// Define a structure node with member variables item of type Student and next pointer.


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

int main()
{
    Student s1(101, "Aman", "CSE", 2024);

    node n1(s1);

    n1.item.display();

    return 0;
}
