#include <iostream>
using namespace std;

struct Node
{
    int coach;
    Node* next;
    Node* prev;
};

Node* head = NULL;

void insertBeginning() {
    Node* newNode = new Node;
    cout << "Enter coach number: ";
    cin >> newNode->coach;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL){
        head->prev = newNode; }

    head = newNode;
}

void insertEnd() {
    Node* newNode = new Node;
    cout << "Enter coach number: ";
    cin >> newNode->coach;
    newNode->next = NULL;

    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)  {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

void insertPosition(){
    int position;
    cout << "Enter position: ";
    cin >> position;

    if (position == 1) {
        insertBeginning();
        return;  }

    Node* temp = head;
    for (int i = 1; i < position - 1 && temp != NULL; i++)    {
        temp = temp->next;
    }

    if (temp == NULL)   {
        cout << "Invalid position.\n";
        return;    }

    Node* newNode = new Node;
    cout << "Enter coach number: ";
    cin >> newNode->coach;
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL)    {
        temp->next->prev = newNode;    }

    temp->next = newNode;
}

void deleteBeginning() {
    if (head == NULL)    {
        cout << "No coaches available.\n";
        return;   }

    Node* temp = head;
    head = head->next;
    if (head != NULL)    {
        head->prev = NULL; }
    delete temp;
}

void deleteEnd() {
    if (head == NULL)    {
        cout << "No coaches available.\n";
        return;    }

    Node* temp = head;
    if (head->next == NULL)    {
        delete head;
        head = NULL;
        return;    }

    while (temp->next != NULL)    {
        temp = temp->next;   }
    temp->prev->next = NULL;
    delete temp;
}

void deleteSpecific(){
    int number;

    cout << "Enter coach number to delete: ";
    cin >> number;

    Node* temp = head;

    while (temp != NULL && temp->coach != number)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Coach not found.\n";
        return;
    }

    if (temp == head)
    {
        head = temp->next;

        if (head != NULL)
        {
            head->prev = NULL;
        }
    }
    else
    {
        temp->prev->next = temp->next;

        if (temp->next != NULL)
        {
        temp->next->prev = temp->prev;
        }
    }

    delete temp;
}

void displayForward()
{
    Node* temp = head;

   cout << "\nCoaches in Forward Direction:\n";

    while (temp != NULL)
    {
        cout << temp->coach << " ";
        temp = temp->next;
    }

    cout << endl;
}

void displayBackward()
{
    if (head == NULL)
    {
      cout << "No coaches available.\n";
        return;
    }

    Node* temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    cout << "\nCoaches in Backward Direction:\n";

    while (temp != NULL) {
        cout << temp->coach << " ";
        temp = temp->prev;
    }

    cout << endl;
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== Train Coach Management =====\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert at Specific Position\n";
        cout << "4. Delete from Beginning\n";
        cout << "5. Delete from End\n";
        cout << "6. Delete Specific Coach\n";
        cout << "7. Display Forward\n";
        cout << "8. Display Backward\n";
        cout << "9. Exit\n";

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
                insertPosition();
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
                displayForward();
                break;

            case 8:
                displayBackward();
                break;

            case 9:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 9);

    return 0;
}
