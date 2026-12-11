// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node *next;
//     Node(int value){
//         data = value;
//         next = NULL;
//     }
// };
// int main()
// {
//     Node *head = NULL;
//     Node *temp;

//     head = new Node(10);
//     head->next = new Node(20);
//     head->next->next = new Node(30);
//     head->next->next->next= new Node(40);

//     cout<<"Linked list : "<<" ";
//     for(temp=head;temp!=NULL;temp=temp->next){
//         cout<<temp->data<<" ";
//     }
//     // Delteting first Node
//     temp = head;
//     head = head->next;
//     delete temp;

//     cout<<"\nAfter deleting first : "<<" ";
//     for(temp=head;temp!=NULL;temp = temp->next){
//         cout<<temp->data<<" ";
//     }

//     // Deleting thex` Last Node 

//     temp = head;
//     while(temp->next->next != NULL){
//           temp = temp->next;
//     }
//     delete temp->next;
//     temp->next = NULL;

//     cout<<"\nAfter deleting last Node : "<<" ";
//     for(temp = head;temp!=NULL;temp=temp->next){
//         cout<<temp->data<<" ";
//     }

//     return 0;
// }


#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left, *right;
};

// Create a new node
Node* insert(Node* root, int x)
{
    if (root == NULL)
    {
        Node* temp = new Node();
        temp->data = x;
        temp->left = temp->right = NULL;
        return temp;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

// Search an element
void search(Node* root, int x)
{
    if (root == NULL)
        cout << "Element not found";
    else if (root->data == x)
        cout << "Element found";
    else if (x < root->data)
        search(root->left, x);
    else
        search(root->right, x);
}

// Find minimum node
Node* minimum(Node* root)
{
    if (root->left == NULL)
        return root;

    return minimum(root->left);
}

// Delete a node
Node* deleteNode(Node* root, int x)
{
    if (root == NULL)
        return root;

    if (x < root->data)
        root->left = deleteNode(root->left, x);

    else if (x > root->data)
        root->right = deleteNode(root->right, x);

    else
    {
        if (root->left == NULL)
            return root->right;

        else if (root->right == NULL)
            return root->left;

        Node* temp = minimum(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Inorder Traversal
void inorder(Node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int main()
{
    Node* root = NULL;
    int choice, x;

    do
    {
        cout << "\n\n1. Insertion";
        cout << "\n2. Searching";
        cout << "\n3. Deletion";
        cout << "\n4. Traversal";
        cout << "\n5. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> x;
                root = insert(root, x);
                break;

            case 2:
                cout << "Enter value to search: ";
                cin >> x;
                search(root, x);
                break;

            case 3:
                cout << "Enter value to delete: ";
                cin >> x;
                root = deleteNode(root, x);
                cout << "Node deleted (if present)";
                break;

            case 4:
                cout << "Inorder Traversal: ";
                inorder(root);
                break;

            case 5:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }

    } while (choice != 5);

    return 0;
}




