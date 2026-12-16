#include <iostream>
using namespace std;

struct Node {
    int id;
    Node* left;
    Node* right;
};

Node* root = NULL;
Node* insert(Node* root, int id) {
    if (root == NULL) {
        Node* newNode = new Node;
        newNode->id = id;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }

    if (id < root->id) {
        root->left = insert(root->left, id);  }
    else {
        root->right = insert(root->right, id);   }
    return root;
}

void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->id << " ";
        inorder(root->right);
    }
}

void preorder(Node* root) {
    if (root != NULL) {
        cout << root->id << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->id << " ";
    }
}

int countNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }

    return 1 + countNodes(root->left) + countNodes(root->right);
}

int countLeaves(Node* root) {
    if (root == NULL) {
        return 0;
    }

    if (root->left == NULL && root->right == NULL) {
        return 1;
    }

    return countLeaves(root->left) + countLeaves(root->right);
}

int main() {
    int n, id;

    cout << "Enter number of employees: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter employee ID: ";
        cin >> id;
        root = insert(root, id);
    }

    cout << endl << "Inorder Traversal: ";
    inorder(root);

    cout << endl << "Preorder Traversal: ";
    preorder(root);

    cout << endl << "Postorder Traversal: ";
    postorder(root);

    cout << endl << "Total Nodes: " << countNodes(root);

    cout << endl << "Leaf Nodes: " << countLeaves(root);

    return 0;
}
