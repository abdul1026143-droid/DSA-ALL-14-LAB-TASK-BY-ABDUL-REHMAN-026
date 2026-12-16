#include <iostream>
using namespace std;

int main()
{
    int marks[20];
    int n = 10;

    cout << "Enter marks of 10 students:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> marks[i];
    }

    cout << "\nStudent Marks:\n";

    for (int i = 0; i < n; i++)
    {
        cout << "Student " << i + 1 << ": " << marks[i] << endl;
    }

    int position, newMarks;

    cout << "\nEnter position to update marks: ";
    cin >> position;

    cout << "Enter new marks: ";
    cin >> newMarks;

    marks[position - 1] = newMarks;

    cout << "\nEnter position to insert new student: ";
    cin >> position;

    cout << "Enter marks: ";
    cin >> newMarks;

    for (int i = n; i >= position; i--)
    {
        marks[i] = marks[i - 1];
    }

    marks[position - 1] = newMarks;
    n++;

    cout << "\nEnter position to delete: ";
    cin >> position;

    for (int i = position - 1; i < n - 1; i++)
    {
        marks[i] = marks[i + 1];
    }

    n--;
    int highest = marks[0];
    int lowest = marks[0];

    for (int i = 0; i < n; i++)
    {
        if (marks[i] > highest)
        {
            highest = marks[i];
        }

        if (marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    cout << "\nUpdated Student Marks:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "Student " << i + 1 << ": " << marks[i] << endl;
    }
    cout << "\nHighest Marks: " << highest;
    cout << "\nLowest Marks: " << lowest;

    return 0;
}
