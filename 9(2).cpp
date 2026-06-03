#include <iostream>
#include <string>
using namespace std;
struct Student
{
    string name;
    int roll_no;
    float marks[5];
};void calculate(Student s, float &total, float &average)
{
    total = 0;for (int i = 0; i < 5; i++)
    {
        total += s.marks[i];
    }

    average = total / 5;
}

int main()
{
    Student s;
    float total, average;

    cout << "Enter student name: ";
    getline(cin, s.name);

    cout << "Enter roll number: ";
    cin >> s.roll_no;

    cout << "Enter marks of 5 subjects:\n";
    for (int i = 0; i < 5; i++)
    {
        cin >> s.marks[i];
    }

    calculate(s, total, average);

    cout << "\nStudent Details:\n";
    cout << "Name: " << s.name << endl;
    cout << "Roll No: " << s.roll_no << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;

    return 0;
}
