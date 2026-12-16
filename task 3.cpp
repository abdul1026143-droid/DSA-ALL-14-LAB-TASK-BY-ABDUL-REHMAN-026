#include <iostream>
using namespace std;
int main() {
    int productIDs[10];
    int searchID;
    int first = 0, last = 9, mid;
    int found = 0;
    cout << "Enter 10 product IDs in sorted order:\n";

    for (int i = 0; i < 10; i++)   {
        cin >> productIDs[i];   }
    cout << "\nAvailable Product IDs:\n";

    for (int i = 0; i < 10; i++)   {
        cout << productIDs[i] << endl;   }
    cout << "\nEnter Product ID to search: ";
    cin >> searchID;

    while (first <= last)
    {
        mid = (first + last) / 2;

        if (productIDs[mid] == searchID)  {
            cout << "Product found at position: " << mid + 1;
            found = 1;
            break;
        }
        else if (productIDs[mid] < searchID)
        {
            first = mid + 1;   }
        else
        {
            last = mid - 1;
        }  }
    if (found == 0)   {
        cout << "Product does not exist.";  }
    return 0;
}
