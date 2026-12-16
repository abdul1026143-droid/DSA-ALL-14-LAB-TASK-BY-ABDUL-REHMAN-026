#include <iostream>
using namespace std;

int patientID[10];
int priority[10];
int count = 0;

void insertPatient() {
    if (count == 10) {
        cout << "Priority Queue is full." << endl;
    }
    else {
        cout << "Enter Patient ID: ";
        cin >> patientID[count];

        cout << "Enter Priority (1 = Highest): ";
        cin >> priority[count];

        count++;

        cout << "Patient added successfully." << endl;
    }
}

void display() {
    if (count == 0) {
        cout << "No patients waiting." << endl;
    }
    else {
        cout << "Waiting Patients:" << endl;

        for (int i = 0; i < count; i++) {
            cout << "Patient ID: " << patientID[i];
            cout << "  Priority: " << priority[i] << endl;
        }
    }
}

void removePatient() {
    if (count == 0) {
        cout << "No patients waiting." << endl;
    }
    else {
        int highest = 0;

        for (int i = 1; i < count; i++) {
            if (priority[i] < priority[highest]) {
                highest = i;
            }
        }

        cout << "Patient treated: " << patientID[highest] << endl;

        for (int i = highest; i < count - 1; i++) {
            patientID[i] = patientID[i + 1];
            priority[i] = priority[i + 1];
        }

        count--;
    }
}

void peek() {
    if (count == 0) {
        cout << "No patients waiting." << endl;
    }
    else {
        int highest = 0;

        for (int i = 1; i < count; i++) {
            if (priority[i] < priority[highest]) {
                highest = i;
            }
        }

        cout << "Next Patient ID: " << patientID[highest] << endl;
        cout << "Priority: " << priority[highest] << endl;
    }
}
int main() {
    int choice;
    do {
        cout << endl << "===== Emergency Patient Management =====" << endl;
        cout << "1. Insert Patient" << endl;
        cout << "2. Display Patients" << endl;
        cout << "3. Remove Highest Priority Patient" << endl;
        cout << "4. Display Next Patient" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                insertPatient();
                break;
            case 2:
                display();
                break;
            case 3:
                removePatient();
                break;
            case 4:
                peek();
                break;
            case 5:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    } while (choice != 5);

    return 0;
}
