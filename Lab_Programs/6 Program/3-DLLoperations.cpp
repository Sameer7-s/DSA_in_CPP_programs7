#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;
    Node *prev;

    Node(int value) {
        data = value;
        next = NULL;
        prev = NULL;
    }
};

Node *head = NULL;
Node *tail = NULL;

// Insertion at beginning
void insertBegin(int value) {
    Node *newNode = new Node(value);

    if (head == NULL) {
        head = tail = newNode;
    }
    else {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
}

// Insertion at end
void insertEnd(int value) {
    Node *newNode = new Node(value);

    if (head == NULL) {
        head = tail = newNode;
    }
    else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

// Deletion from beginning
void deleteBegin() {
    if (head == NULL)
        return;

    Node *temp = head;
    head = head->next;

    if (head != NULL)
        head->prev = NULL;
    else
        tail = NULL;

    delete temp;
}

// Deletion from end
void deleteEnd() {
    if (tail == NULL)
        return;

    Node *temp = tail;
    tail = tail->prev;

    if (tail != NULL)
        tail->next = NULL;
    else
        head = NULL;

    delete temp;
}

// Display the doubly linked list
void display() {
    Node *temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

int main() {

    // Create initial list
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);

    cout << "Original List: ";
    display();

    insertBegin(5);
    cout << "Insertion at Beginning: ";
    display();

    insertEnd(50);
    cout << "Insertion at End: ";
    display();

    deleteBegin();
    cout << "Deletion from Beginning: ";
    display();

    deleteEnd();
    cout << "Deletion from End: ";
    display();

    // Free remaining memory
    while (head != NULL)
        deleteBegin();

    return 0;
}