#include <iostream>
using namespace std;

string history[10];
int top = -1;

void push() {
    if (top == 9) {
        cout << "History is full."<<endl;
    }
    else {
        top++;
        cout << "Enter website address: ";
        cin >> history[top];
        cout << "Website added to history.\n";
    }
}

void pop() {
    if (top == -1) {
        cout << "History is empty.\n";
    }
    else {
        cout << "Removed website: " << history[top] << endl;
        top--;
    }
}

void peek() {
    if (top == -1) {
        cout << "History is empty.\n";
    }
    else {
        cout << "Current page: " << history[top] << endl;
    }
}

void display() {
    if (top == -1) {
        cout << "History is empty.\n";
    }
    else {
        cout << "\nBrowsing History:\n";
        for (int i = top; i >= 0; i--) {
            cout << history[i] << endl;
        }
    }
}

void isEmpty() {
    if (top == -1) {
        cout << "Stack is empty.\n";
    }
    else {
        cout << "Stack is not empty.\n";
    }
}

void isFull() {
    if (top == 9) {
        cout << "Stack is full.\n";
    }
    else {
        cout << "Stack is not full.\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== Browser History Management ====="<<endl;
        cout << "1. Visit New Website "<<endl;
        cout << "2. Remove Recent Website "<<endl;
        cout << "3. Display Current Page \n";
        cout << "4. Display Browsing History\n";
        cout << "5. Check Empty\n";
        cout << "6. Check Full\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                isEmpty();
                break;
            case 6:
                isFull();
                break;
            case 7:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
    } while (choice != 7);

    return 0;
}
