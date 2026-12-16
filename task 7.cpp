#include <iostream>
using namespace std;

string patients[10];
int front = -1, rear = -1;

void enqueue() {
    if (rear == 9) {
        cout << "Queue is full." << endl;
    }
    else {
        if (front == -1) {
            front = 0;
        }

        rear++;
        cout << "Enter patient name: ";
        cin >> patients[rear];
        cout << "Patient added to queue." << endl;
    }
}

void dequeue() {
    if (front == -1) {
        cout << "Queue is empty." << endl;
    }
    else {
        cout << "Patient treated: " << patients[front] << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            front++;
        }
    }
}

void peek() {
    if (front == -1) {
        cout << "Queue is empty." << endl;
    }
    else {
        cout << "Front patient: " << patients[front] << endl;
    }
}

void display() {
    if (front == -1) {
        cout << "Queue is empty." << endl;
    }
    else {
        cout << "Waiting Patients:" << endl;

        for (int i = front; i <= rear; i++) {
            cout << patients[i] << endl;
        }
    }
}

void isEmpty() {
    if (front == -1) {
        cout << "Queue is empty." << endl;
    }
    else {
        cout << "Queue is not empty." << endl;
    }
}

void isFull() {
    if (rear == 9) {
        cout << "Queue is full." << endl;
    }
    else {
        cout << "Queue is not full." << endl;
    }
}

int main() {
    int choice;

    do {
        cout << endl << "===== Hospital Patient Management =====" << endl;
        cout << "1. Add Patient " << endl;
        cout << "2. Treat Patient " << endl;
        cout << "3. Display Front Patient" << endl;
        cout << "4. Display All Patients" << endl;
        cout << "5. Check Empty" << endl;
        cout << "6. Check Full" << endl;
        cout << "7. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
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
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    } while (choice != 7);

    return 0;
}
