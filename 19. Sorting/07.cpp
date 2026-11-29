// Define a class Employee with emp_id, name, salary as instance variables. Provide setters and getters in the class to access instance variables. Also define a function to sort Employee Array data by salary. Use Merge Sort.


#include <iostream>
#include <string>
using namespace std;

class Employee
{
    int emp_id;
    string name;
    float salary;

public:
    // Setters
    void setEmpId(int id)
    {
        emp_id = id;
    }

    void setName(string n)
    {
        name = n;
    }

    void setSalary(float s)
    {
        salary = s;
    }

    // Getters
    int getEmpId()
    {
        return emp_id;
    }

    string getName()
    {
        return name;
    }

    float getSalary()
    {
        return salary;
    }
};

// Merge two sorted subarrays
void merge(Employee arr[], int low, int mid, int high)
{
    int n1 = mid - low + 1;
    int n2 = high - mid;

    Employee *left = new Employee[n1];
    Employee *right = new Employee[n2];

    // Copy data into temporary arrays
    for (int i = 0; i < n1; i++)
        left[i] = arr[low + i];

    for (int j = 0; j < n2; j++)
        right[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = low;

    // Merge according to salary
    while (i < n1 && j < n2)
    {
        if (left[i].getSalary() <= right[j].getSalary())
            arr[k++] = left[i++];
        else
            arr[k++] = right[j++];
    }

    // Copy remaining elements
    while (i < n1)
        arr[k++] = left[i++];

    while (j < n2)
        arr[k++] = right[j++];

    delete[] left;
    delete[] right;
}

// Merge Sort
void mergeSort(Employee arr[], int low, int high)
{
    if (low < high)
    {
        int mid = low + (high - low) / 2;

        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);

        merge(arr, low, mid, high);
    }
}

int main()
{
    Employee emp[5];

    // Employee 1
    emp[0].setEmpId(101);
    emp[0].setName("Aman");
    emp[0].setSalary(45000);

    // Employee 2
    emp[1].setEmpId(102);
    emp[1].setName("Rahul");
    emp[1].setSalary(30000);

    // Employee 3
    emp[2].setEmpId(103);
    emp[2].setName("Priya");
    emp[2].setSalary(55000);

    // Employee 4
    emp[3].setEmpId(104);
    emp[3].setName("Rohit");
    emp[3].setSalary(25000);

    // Employee 5
    emp[4].setEmpId(105);
    emp[4].setName("Neha");
    emp[4].setSalary(40000);

    // Sort employees by salary
    mergeSort(emp, 0, 4);

    cout << "Employees sorted by salary:\n\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "ID: " << emp[i].getEmpId()
             << ", Name: " << emp[i].getName()
             << ", Salary: " << emp[i].getSalary()
             << endl;
    }

    return 0;
}
