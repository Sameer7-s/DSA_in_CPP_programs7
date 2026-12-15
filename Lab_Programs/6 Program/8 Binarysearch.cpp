#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

// Insertion
Node* insert(Node* root, int x) {
    if (!root)
        return new Node(x);

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

// Searching
bool search(Node* root, int x) {
    if (!root) return false;
    if (root->data == x) return true;

    if (x < root->data)
        return search(root->left, x);
    return search(root->right, x);
}

// Deletion
Node* del(Node* root, int x) {
    if (!root) return NULL;

    if (x < root->data)
        root->left = del(root->left, x);
    else if (x > root->data)
        root->right = del(root->right, x);
    else {
        if (!root->left || !root->right) {
            Node* temp = root->left ? root->left : root->right;
            delete root;
            return temp;
        }

        Node* temp = root->right;
        while (temp->left)
            temp = temp->left;

        root->data = temp->data;
        root->right = del(root->right, temp->data);
    }
    return root;
}

// Inorder Traversal
void inorder(Node* root) {
    if (root) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int main() {
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);

    cout << "Inorder: ";
    inorder(root);

    cout << "\nSearch 30: ";
    cout << (search(root, 30) ? "Found" : "Not Found");

    root = del(root, 30);

    cout << "\nAfter deletion: ";
    inorder(root);

    return 0;
}