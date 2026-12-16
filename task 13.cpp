#include <iostream>
using namespace std;
int main() {
    int productID[8] = {105, 102, 108, 101, 106, 104, 103, 107};
    int quantity[8] = {20, 15, 30, 10, 25, 18, 12, 22};
    int size = 8;
    int searchID, position = -1, newQuantity;

    cout << "Original Inventory:" << endl;

    for (int i = 0; i < size; i++) {
        cout << "Product ID: " << productID[i];
        cout << "  Quantity: " << quantity[i] << endl;
    }

    cout << endl << "Enter Product ID for Linear Search: ";
    cin >> searchID;

    for (int i = 0; i < size; i++) {
        if (productID[i] == searchID) {
            position = i;
            break;
        }
    }

    if (position != -1) {
        cout << "Product Found!" << endl;
        cout << "Quantity: " << quantity[position] << endl;
    }
    else {
        cout << "Product Not Found!" << endl;
    }

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (productID[j] > productID[j + 1]) {
                int temp = productID[j];
                productID[j] = productID[j + 1];
                productID[j + 1] = temp;

                temp = quantity[j];
                quantity[j] = quantity[j + 1];
                quantity[j + 1] = temp;
            }
        }
    }

    cout << endl << "Sorted Inventory:" << endl;

    for (int i = 0; i < size; i++) {
        cout << "Product ID: " << productID[i];
        cout << "  Quantity: " << quantity[i] << endl;
    }

    cout << endl << "Enter Product ID for Binary Search: ";
    cin >> searchID;

    int first = 0;
    int last = size - 1;
    position = -1;

    while (first <= last) {
        int mid = (first + last) / 2;

        if (productID[mid] == searchID) {
            position = mid;
            break;
        }
        else if (searchID < productID[mid]) {
            last = mid - 1;
        }
        else {
            first = mid + 1;
        }
    }

    if (position != -1) {
        cout << "Product Found!" << endl;
        cout << "Current Quantity: " << quantity[position] << endl;

        cout << "Enter New Quantity: ";
        cin >> newQuantity;

        quantity[position] = newQuantity;

        cout << "Quantity Updated Successfully!" << endl;
    }
    else {
        cout << "Product Not Found!" << endl;
    }

    cout << endl << "Updated Inventory:" << endl;

    for (int i = 0; i < size; i++) {
        cout << "Product ID: " << productID[i];
        cout << "  Quantity: " << quantity[i] << endl;
    }

    return 0;
}

