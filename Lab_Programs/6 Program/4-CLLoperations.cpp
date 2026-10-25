
#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

int main() {
    Node *last = NULL;
    Node *newNode;
    Node *temp;

    // Insert 10
    newNode = new Node(10);
    last = newNode;
    last->next = last;

    // Insert 20
    newNode = new Node(20);
    newNode->next = last->next;
    last->next = newNode;
    last = newNode;

    // Insert 40
    newNode = new Node(40);
    newNode->next = last->next;
    last->next = newNode;
    last = newNode;

    // Traversal
    cout << "Circular Linked List: ";
    temp = last->next;

    while(temp != last) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << temp->data << endl;

    // Deletion from beginning
    temp = last->next;

    if(temp == last) {
        delete last;
        last = NULL;
    }
    else {
        last->next = temp->next;
        delete temp;
    }

    // Display after deletion
    cout << "After deletion: ";

    if(last != NULL) {
        temp = last->next;

        while(temp != last) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << temp->data << endl;
    }

    // Insert 50
    newNode = new Node(50);

    if(last == NULL) {
        last = newNode;
        last->next = last;
    }
    else {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }

    // Final traversal
    cout << "After inserting 50: ";
    temp = last->next;

    while(temp != last) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << temp->data << endl;

    return 0;
}
