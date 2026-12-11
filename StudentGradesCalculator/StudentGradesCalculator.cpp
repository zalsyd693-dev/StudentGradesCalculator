#include <iostream>
#include <string>
#include <limits>
using namespace std;

int main()
{
    const int MAX_STUDENTS = 100;
    const double PASS_MARK = 50.0;
    const double MAX_GRADE = 100.0;

    string names[MAX_STUDENTS];
    double grades[MAX_STUDENTS];
    char gradeLetter[MAX_STUDENTS];

    int studentCount = 0;
    int choice = 0;
    bool dataEntered = false;
    bool running = true;

    cout << "====================================\n";
    cout << "   Welcome to Student Grades Calculator\n";
    cout << "====================================\n";

    do
    {
        cout << "\n---------- Main Menu ----------\n";
        cout << "1. Enter Student Grades\n";
        cout << "2. Display Student Results\n";
        cout << "3. Calculate Average and GPA\n";
        cout << "4. Search for a Student\n";
        cout << "5. Exit\n";
        cout << "Enter your choice (1-5): ";

        while (!(cin >> choice))
        {
            cout << "Invalid input! Please enter a number 1-5: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        switch (choice)
        {
        case 1:
        {
            cout << "\nEnter number of students (1-100): ";
            while (!(cin >> studentCount) || studentCount < 1 || studentCount > MAX_STUDENTS)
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

                cout << "Enter grade (0-100): ";
                while (!(cin >> grades[i]) || grades[i] < 0 || grades[i] > MAX_GRADE)
                {
                    cout << "Invalid grade! Must be 0-100. Try again: ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                // Grade letter with else-if + && + nested if
                if (grades[i] >= 90 && grades[i] <= 100)
                {
                    gradeLetter[i] = 'A';
                }
                else if (grades[i] >= 80 && grades[i] < 90)
                {
                    gradeLetter[i] = 'B';
                }
                else if (grades[i] >= 70 && grades[i] < 80)
                {
                    gradeLetter[i] = 'C';
                }
                else if (grades[i] >= 50 && grades[i] < 70)
                {
                    gradeLetter[i] = 'D';
                }
                else
                {
                    gradeLetter[i] = 'F';
                }

                // Nested if + ! operator
                if (!dataEntered)
                {
                    if (grades[i] >= PASS_MARK)
                    {
                        cout << "Status: Passed\n";
                    }
                    else
                    {
                        cout << "Status: Failed\n";
                    }
                }
            }
            dataEntered = true;
            cout << "\nStudents data saved successfully!\n";
            break;
        }
        case 2:
        {
            if (!dataEntered || studentCount == 0)
            {
                cout << "\nNo data yet! Enter grades first (Option 1).\n";
            }
            else
            {
                cout << "\n--- Student Results ---\n";
                for (int i = 0; i < studentCount; i++)
                {
                    string status = "Failed";
                    if (grades[i] >= PASS_MARK || gradeLetter[i] == 'A')
                    {
                        status = "Passed";
                    }
                    cout << names[i] << " | Grade: " << grades[i]
                         << " | Letter: " << gradeLetter[i]
                         << " | " << status << endl;
                }
            }
            break;
        }
        case 3:
        {
            if (!dataEntered || studentCount == 0)
            {
                cout << "\nNo data yet! Enter grades first.\n";
            }
            else
            {
                double sum = 0;
                double highest = grades[0];
                double lowest = grades[0];

                for (int i = 0; i < studentCount; i++)
                {
                    sum = sum + grades[i];
                    if (grades[i] > highest) highest = grades[i];
                    if (grades[i] < lowest) lowest = grades[i];
                }

                double average = sum / studentCount;
                double gpa = (average / 100.0) * 4.0;

                cout << "\n--- Statistics ---\n";
                cout << "Average: " << average << endl;
                cout << "GPA (out of 4.0): " << gpa << endl;
                cout << "Highest: " << highest << " | Lowest: " << lowest << endl;

                if (average >= 90)
                    cout << "Class Performance: Excellent\n";
                else if (average >= 70)
                    cout << "Class Performance: Good\n";
                else if (average >= 50)
                    cout << "Class Performance: Acceptable\n";
                else
                    cout << "Class Performance: Needs Improvement\n";
            }
            break;
        }
        case 4:
        {
            if (!dataEntered)
            {
                cout << "\nNo data to search.\n";
            }
            else
            {
                string searchName;
                cout << "\nEnter name to search: ";
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                getline(cin, searchName);
                bool found = false;
                for (int i = 0; i < studentCount; i++)
                {
                    if (names[i] == searchName)
                    {
                        cout << "Found: " << names[i] << " - Grade: " << grades[i] << " - Letter: " << gradeLetter[i] << endl;
                        found = true;
                    }
                }
                if (!found)
                    cout << "Student not found!\n";
            }
            break;
        }
        case 5:
            cout << "\nThank you for using our program! Goodbye.\n";
            running = false;
            break;

        default:
            cout << "\nInvalid choice! Please enter 1-5.\n";
            break;
        }

    } while (running);

    return 0;
}


















