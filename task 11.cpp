#include <iostream>
using namespace std;
struct Node {
    int regNo;
    Node* left;
    Node* right;
};

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->regNo = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node* insert(Node* root, int value) {
    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->regNo) {
        root->left = insert(root->left, value);
    }
    else if (value > root->regNo) {
        root->right = insert(root->right, value);
    }

    return root;
}

void search(Node* root, int value) {
    if (root == NULL) {
        cout << "Registration number not found!" << endl;
    }
    else if (root->regNo == value) {
        cout << "Registration number found!" << endl;
    }
    else if (value < root->regNo) {
        search(root->left, value);
    }
    else {
        search(root->right, value);
    }
}

Node* findMin(Node* root) {
    while (root->left != NULL) {
        root = root->left;
    }
    return root;
}

Node* deleteNode(Node* root, int value) {
    if (root == NULL) {
        return root;
    }

    if (value < root->regNo) {
        root->left = deleteNode(root->left, value);
    }
    else if (value > root->regNo) {
        root->right = deleteNode(root->right, value);
    }
    else {
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }
        else if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        else {
            Node* temp = findMin(root->right);
            root->regNo = temp->regNo;
            root->right = deleteNode(root->right, temp->regNo);
        }
    }

    return root;
}
void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->regNo << " ";
        inorder(root->right);
    }
}
void preorder(Node* root) {
    if (root != NULL) {
        cout << root->regNo << " ";
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->regNo << " ";
    }
}
int main() {
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);
    root = insert(root, 35);

    cout << "Inorder Traversal: ";
    inorder(root);
    cout << endl;

    cout << "Preorder Traversal: ";
    preorder(root);
    cout << endl;

    cout << "Postorder Traversal: ";
    postorder(root);
    cout << endl;

    cout << endl << "Searching for 40: ";
    search(root, 40);

    cout << endl << "Deleting leaf node 20..." << endl;
    root = deleteNode(root, 20);

    cout << "Deleting node 30 (one child)..." << endl;
    root = deleteNode(root, 30);

    cout << "Deleting node 70 (two children)..." << endl;
    root = deleteNode(root, 70);

    cout << endl << "Inorder after deletion: ";
    inorder(root);
    cout << endl;

    return 0;
}

