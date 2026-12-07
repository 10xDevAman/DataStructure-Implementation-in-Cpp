// To store student records use hash table data structure. Define a class Student with member variables rollNumber, name, stream, year. Also define appropriate member function to handle Student class.


#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int rollNumber;
    string name;
    string stream;
    int year;

public:
    // Default Constructor
    Student()
    {
        rollNumber = 0;
        name = "";
        stream = "";
        year = 0;
    }

    // Parameterized Constructor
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

int main()
{
    Student s1(101, "Aman", "CSE", 2024);

    s1.display();

    return 0;
}
