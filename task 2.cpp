#include <iostream>
using namespace std;
int main()
{
    int bookIDs[10];
    int searchID;
    int found = 0;
    cout << "Enter IDs of 10 books:\n";
    for (int i = 0; i < 10; i++)
    {
        cin >> bookIDs[i];
    }
    cout << "\nAvailable Book IDs:\n";

    for (int i = 0; i < 10; i++)
    {
        cout << bookIDs[i] << endl;
    }
    cout << "\nEnter Book ID to search: ";
    cin >> searchID;

    for (int i = 0; i < 10; i++)
    {
        if (bookIDs[i] == searchID)
        {
            cout << "Book found at position: " << i + 1;
            found = 1;
            break;
        } }

    if (found == 0)
    {
        cout << "Book is not available.";
    }
    return 0;}
