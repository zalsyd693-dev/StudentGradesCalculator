#include <iostream>
#include <string>
#include <limits>
using namespace std;

const int MAX_STUDENTS = 100;

void enterStudentData(string names[], double grades[],
    int& studentCount)
{
    cout << "\nEnter number of students: ";

    while (!(cin >> studentCount) ||
        studentCount < 1 || studentCount > MAX_STUDENTS)
    {
        cout << "Invalid number! Enter 1 to 100: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < studentCount; i++)
    {
        cout << "\nStudent " << i + 1 << endl;

        cout << "Enter student name: ";
        getline(cin, names[i]);

        cout << "Enter student grade (0-100): ";
        while (!(cin >> grades[i]) ||
            grades[i] < 0 || grades[i] > 100)
        {
            cout << "Invalid grade! Enter 0 to 100: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "\nStudents data saved successfully!\n";
}

int main()
{
    string names[MAX_STUDENTS];
    double grades[MAX_STUDENTS];

    int studentCount = 0;
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "       STUDENT GRADES CALCULATOR\n";
        cout << "====================================\n";

        cout << "1. Enter Student Grades\n";
        cout << "2. Display Student Results\n";
        cout << "3. Calculate Average\n";
        cout << "4. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            enterStudentData(names, grades, studentCount);
            break;

        case 2:
            cout << "\nDisplay Student Results\n";
            break;

        case 3:
            cout << "\nCalculate Average\n";
            break;

        case 4:
            cout << "\nThank you for using our program!\n";
            break;

        default:
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}






























