// In question-7, define a function to sort Employee Array data by name. Use Quick Sort.

#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    int emp_id;
    string name;
    float salary;

public:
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

// Partition function
int partition(Employee arr[], int low, int high)
{
    string pivot = arr[high].getName();

    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j].getName() <= pivot)
        {
            i++;

            Employee temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    Employee temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

// Quick Sort function
void quickSort(Employee arr[], int low, int high)
{
    if (low < high)
    {
        int pivotIndex = partition(arr, low, high);

        quickSort(arr, low, pivotIndex - 1);
        quickSort(arr, pivotIndex + 1, high);
    }
}

int main()
{
    Employee emp[5];

    emp[0].setEmpId(101);
    emp[0].setName("Aman");
    emp[0].setSalary(45000);

    emp[1].setEmpId(102);
    emp[1].setName("Rahul");
    emp[1].setSalary(30000);

    emp[2].setEmpId(103);
    emp[2].setName("Priya");
    emp[2].setSalary(55000);

    emp[3].setEmpId(104);
    emp[3].setName("Rohit");
    emp[3].setSalary(25000);

    emp[4].setEmpId(105);
    emp[4].setName("Neha");
    emp[4].setSalary(40000);

    quickSort(emp, 0, 4);

    cout << "Employees sorted by name:\n";

    for (int i = 0; i < 5; i++)
    {
        cout << emp[i].getEmpId() << " "
             << emp[i].getName() << " "
             << emp[i].getSalary() << endl;
    }

    return 0;
}