#include <iostream>
using namespace std;
struct Node {
    int id;
    int height;
    Node* left;
    Node* right;
};
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->id = value;
    newNode->height = 1;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node* insertBST(Node* root, int value) {
    if (root == NULL) {
        return createNode(value);
    }
    if (value < root->id) {
        root->left = insertBST(root->left, value);
    }
    else if (value > root->id) {
        root->right = insertBST(root->right, value);
    }
    return root;
}
void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->id << " ";
        inorder(root->right);
    }
}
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

Node* insertAVL(Node* root, int value) {
    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->id) {
        root->left = insertAVL(root->left, value);
    }
    else if (value > root->id) {
        root->right = insertAVL(root->right, value);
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
        cout << "Department ID: " << root->id;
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

int main() {
    Node* bst = NULL;
    Node* avl = NULL;

    int ids[9] = {45, 25, 65, 15, 35, 55, 75, 10, 30};

    for (int i = 0; i < 9; i++) {
        bst = insertBST(bst, ids[i]);
        avl = insertAVL(avl, ids[i]);
    }

    cout << "BST Inorder Traversal:" << endl;
    inorder(bst);

    cout << endl << endl << "BST Structure:" << endl;
    displayTree(bst, 0);

    cout << endl << "AVL Tree Structure:" << endl;
    displayTree(avl, 0);

    cout << endl << "AVL Balance Factors:" << endl;
    displayBalance(avl);

    return 0;
}

