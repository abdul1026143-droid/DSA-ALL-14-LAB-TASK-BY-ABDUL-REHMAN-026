#include <iostream>
using namespace std;

struct Node {
    int id;
    int height;
    Node* left;
    Node* right;
};

int getHeight(Node* root) {
    if (root == NULL) {
        return 0;
    }
    return root->height;
}

int getBalance(Node* root) {
    if (root == NULL) {
        return 0;
    }
    return getHeight(root->left) - getHeight(root->right);
}

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->id = value;
    newNode->height = 1;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node* rightRotate(Node* y) {
    Node* x = y->left;
    Node* temp = x->right;

    x->right = y;
    y->left = temp;

    y->height = 1 + max(getHeight(y->left), getHeight(y->right));
    x->height = 1 + max(getHeight(x->left), getHeight(x->right));

    return x;
}

Node* leftRotate(Node* x) {
    Node* y = x->right;
    Node* temp = y->left;

    y->left = x;
    x->right = temp;

    x->height = 1 + max(getHeight(x->left), getHeight(x->right));
    y->height = 1 + max(getHeight(y->left), getHeight(y->right));

    return y;
}

Node* insert(Node* root, int value) {
    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->id) {
        root->left = insert(root->left, value);
    }
    else if (value > root->id) {
        root->right = insert(root->right, value);
    }
    else {
        return root;
    }

    root->height = 1 + max(getHeight(root->left), getHeight(root->right));

    int balance = getBalance(root);

    if (balance > 1 && value < root->left->id) {
        return rightRotate(root);
    }

    if (balance < -1 && value > root->right->id) {
        return leftRotate(root);
    }

    if (balance > 1 && value > root->left->id) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if (balance < -1 && value < root->right->id) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

void displayBalance(Node* root) {
    if (root != NULL) {
        displayBalance(root->left);
        cout << "Employee ID: " << root->id;
        cout << "  Balance Factor: " << getBalance(root) << endl;
        displayBalance(root->right);
    }
}

void displayTree(Node* root, int space) {
    if (root == NULL) {
        return;
    }

    space = space + 5;

    displayTree(root->right, space);

    for (int i = 5; i < space; i++) {
        cout << " ";
    }

    cout << root->id << endl;

    displayTree(root->left, space);
}

void search(Node* root, int value) {
    if (root == NULL) {
        cout << "Employee ID not found!" << endl;
    }
    else if (root->id == value) {
        cout << "Employee ID found!" << endl;
    }
    else if (value < root->id) {
        search(root->left, value);
    }
    else {
        search(root->right, value);
    }
}

int main() {
    Node* root = NULL;

    root = insert(root, 40);
    root = insert(root, 20);
    root = insert(root, 60);
    root = insert(root, 10);
    root = insert(root, 30);
    root = insert(root, 50);
    root = insert(root, 70);
    root = insert(root, 5);

    cout << "Final AVL Tree:" << endl;
    displayTree(root, 0);

    cout << endl << "Balance Factors:" << endl;
    displayBalance(root);

    cout << endl << "Searching for Employee ID 50:" << endl;
    search(root, 50);

    return 0;
}

