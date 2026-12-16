#include <iostream>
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

Node *last = NULL;

// Insertion at beginning
void insertBegin(int value) {
    Node *newNode = new Node(value);

    if (last == NULL) {
        last = newNode;
        last->next = last;
    }
    else {
        newNode->next = last->next;
        last->next = newNode;
    }
}

// Insertion at end
void insertEnd(int value) {
    Node *newNode = new Node(value);

    if (last == NULL) {
        last = newNode;
        last->next = last;
    }
    else {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }
}

// Deletion from beginning
void deleteBegin() {
    if (last == NULL)
        return;

    Node *temp = last->next;

    if (temp == last) {
        last = NULL;
    }
    else {
        last->next = temp->next;
    }

    delete temp;
}

// Deletion from end
void deleteEnd() {
    if (last == NULL)
        return;

    Node *temp = last->next;

    if (temp == last) {
        delete last;
        last = NULL;
    }
    else {
        while (temp->next != last) {
            temp = temp->next;
        }

        temp->next = last->next;
        delete last;
        last = temp;
    }
}

// Display circular linked list
void display() {
    if (last == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    Node *temp = last->next;

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != last->next);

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
    while (last != NULL)
        deleteBegin();

    return 0;
}