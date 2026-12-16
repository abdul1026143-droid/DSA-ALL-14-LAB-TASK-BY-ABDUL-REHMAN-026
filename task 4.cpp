#include <iostream>
using namespace std;

struct Node
{
    string regNo;
    Node* next;
};

Node* head = NULL;

void insertBeginning()
{
    Node* newNode = new Node;
    cout << "Enter vehicle registration number: ";
    cin >> newNode->regNo;
    newNode->next = head;
    head = newNode;
}

void insertEnd()
{
    Node* newNode = new Node;
    cout << "Enter vehicle registration number: ";
    cin >> newNode->regNo;
    newNode->next = NULL;
    if (head == NULL) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL)   {
        temp = temp->next;     }
    temp->next = newNode;
}

void insertAfter() {
    string search;
    cout << "Enter vehicle number after which to insert: ";
    cin >> search;
    Node* temp = head;
    while (temp != NULL && temp->regNo != search)  {
        temp = temp->next;   }

    if (temp == NULL)
    {
        cout << "Vehicle not found.\n";
        return;
    }

    Node* newNode = new Node;

    cout << "Enter new vehicle registration number: ";
    cin >> newNode->regNo;

    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteBeginning()
{
    if (head == NULL)
    {
        cout << "Parking is empty.\n";
        return;
    }

    Node* temp = head;
    head = head->next;
    delete temp;
}

void deleteEnd()
{
    if (head == NULL)
    {
        cout << "Parking is empty.\n";
        return;
    }

    if (head->next == NULL)
    {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;

    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = NULL;
}

void deleteSpecific()
{
    string search;

    cout << "Enter vehicle number to delete: ";
    cin >> search;

    if (head == NULL)
    {
        cout << "Parking is empty.\n";
        return;
    }

    if (head->regNo == search) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL && temp->next->regNo != search)
    {
        temp = temp->next;
    }

    if (temp->next == NULL) {
        cout << "Vehicle not found.\n";
        return;  }

    Node* del = temp->next;
    temp->next = del->next;
    delete del;
}

void display()
{
    if (head == NULL)  {
        cout << "Parking is empty.\n";
        return;  }

    Node* temp = head;
    cout << "\nParked Vehicles:\n";
    while (temp != NULL)
    {
        cout << temp->regNo << endl;
        temp = temp->next;
    }
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== Parking Management System =====\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert After Specific Vehicle\n";
        cout << "4. Delete from Beginning\n";
        cout << "5. Delete from End\n";
        cout << "6. Delete Specific Vehicle\n";
        cout << "7. Display Vehicles\n";
        cout << "8. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                insertBeginning();
                break;

            case 2:
                insertEnd();
                break;

            case 3:
                insertAfter();
                break;

            case 4:
                deleteBeginning();
                break;

            case 5:
                deleteEnd();
                break;

            case 6:
                deleteSpecific();
                break;

            case 7:
                display();
                break;

            case 8:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 8);

    return 0;
}
