#include <iostream>
#include <string>
using namespace std;
struct Employee
{
    string name;
    float salary;
    string department;
};void updateSalary(Employee employees[], int n, const string &dept)
{
    for (int i = 0; i < n; i++)
    {
        if (employees[i].department == dept)
        {
            employees[i].salary *= 1.10; 
        }
    }
}

int main()
{
    int n;

    cout << "Enter number of employees: ";
    cin >> n;
    cin.ignore(); 

    Employee employees[n];for (int i = 0; i < n; i++)
    {
        cout << "\nEmployee " << i + 1 << " details:\n";
        cout << "Name: ";
        getline(cin, employees[i].name);
        cout << "Department: ";
        getline(cin, employees[i].department);
        cout << "Salary: ";
        cin >> employees[i].salary;
        cin.ignore();
    }

    string dept;
    cout << "\nEnter department to update salary: ";
    getline(cin, dept);
updateSalary(employees, n, dept);
cout << "\nUpdated Employee Details:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "Name: " << employees[i].name
             << ", Department: " << employees[i].department
             << ", Salary: " << employees[i].salary << endl;
    }

    return 0;
}

