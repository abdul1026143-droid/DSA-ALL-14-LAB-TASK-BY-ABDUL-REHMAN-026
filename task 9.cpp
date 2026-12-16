#include <iostream>
using namespace std;

string orders[10];
int front = -1, rear = -1;

void insertFront() {
    if (front == 0) {
        cout << "Cannot insert at front." << endl;
    }
    else {
        if (front == -1) {
            front = 0;
            rear = 0;
        }
        else {
            front--;
        }

        cout << "Enter order: ";
        cin >> orders[front];
        cout << "Order added at front." << endl;
    }
}

void insertRear() {
    if (rear == 9) {
        cout << "Deque is full." << endl;
    }
    else {
        if (front == -1) {
            front = 0;
            rear = 0;
        }
        else {
            rear++;
        }

        cout << "Enter order: ";
        cin >> orders[rear];
        cout << "Order added at rear." << endl;
    }
}

void deleteFront() {
    if (front == -1) {
        cout << "Deque is empty." << endl;
    }
    else {
        cout << "Deleted order: " << orders[front] << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            front++;
        }
    }
}

void deleteRear() {
    if (rear == -1) {
        cout << "Deque is empty." << endl;
    }
    else {
        cout << "Deleted order: " << orders[rear] << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            rear--;
        }
    }
}

void display() {
    if (front == -1) {
        cout << "Deque is empty." << endl;
    }
    else {
        cout << "Restaurant Orders:" << endl;

        for (int i = front; i <= rear; i++) {
            cout << orders[i] << endl;
        }
    }
}

void isEmpty() {
    if (front == -1) {
        cout << "Deque is empty." << endl;
    }
    else {
        cout << "Deque is not empty." << endl;
    }
}

void isFull() {
    if (front == 0 && rear == 9) {
        cout << "Deque is full." << endl;
    }
    else {
        cout << "Deque is not full." << endl;
    }
}

int main() {
    int choice;

    do {
        cout << endl << "===== Restaurant Order Management =====" << endl;
        cout << "1. Insert Order at Front" << endl;
        cout << "2. Insert Order at Rear" << endl;
        cout << "3. Delete Order from Front" << endl;
        cout << "4. Delete Order from Rear" << endl;
        cout << "5. Display All Orders" << endl;
        cout << "6. Check Empty" << endl;
        cout << "7. Check Full" << endl;
        cout << "8. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                insertFront();
                break;
            case 2:
                insertRear();
                break;
            case 3:
                deleteFront();
                break;
            case 4:
                deleteRear();
                break;
            case 5:
                display();
                break;
            case 6:
                isEmpty();
                break;
            case 7:
                isFull();
                break;
            case 8:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    } while (choice != 8);

    return 0;
}
