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
    Node *front = NULL;
    Node *rear = NULL;
    Node *newNode, *temp;

    // Enqueue 10
    newNode = new Node(10);
    if(front == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }

    // Enqueue 20
    newNode = new Node(20);
    rear->next = newNode;
    rear = newNode;

    // Enqueue 30
    newNode = new Node(30);
    rear->next = newNode;
    rear = newNode;

    // Display Queue
    cout << "Queue: ";
    temp = front;

    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    // Dequeue operation
    if(front == NULL) {
        cout << "\nQueue is empty";
    } else {
        temp = front;
        cout << "\nDeleted: " << front->data;
        front = front->next;

        if(front == NULL) {
            rear = NULL;
        }

        delete temp;
    }

    // Display after deletion
    cout << "\nAfter Dequeue: ";
    temp = front;

    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}