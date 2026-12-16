#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;

    Node(int value){
        data = value;
        next = NULL;
    }
};

Node *front = NULL;
Node *rear = NULL;

// Insertion
void enqueue(int value){
    Node *newNode = new Node(value);

    if(front == NULL){
        front = rear = newNode;
    }
    else{
        rear->next = newNode;
        rear = newNode;
    }

    cout<<value<<" inserted\n";
}

// Deletion
void dequeue(){
    if(front == NULL){
        cout<<"Queue is empty\n";
        return;
    }

    Node *temp = front;
    cout<<front->data<<" deleted\n";
    front = front->next;
    delete temp;

    if(front == NULL){
        rear = NULL;
    }
}

// Display
void display(){
    if(front == NULL){
        cout<<"Queue is empty\n";
        return;
    }

    cout<<"Queue : ";
    for(Node *temp=front; temp!=NULL; temp=temp->next){
        cout<<temp->data<<" ";
    }
    cout<<endl;
}

int main(){
    int choice, value;

    do{
        cout<<"\n1. Enqueue";
        cout<<"\n2. Dequeue";
        cout<<"\n3. Display";
        cout<<"\n4. Exit";

        cout<<"\nEnter choice : ";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter value : ";
                cin>>value;
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                cout<<"Exit";
                break;

            default:
                cout<<"Invalid choice";
        }
    }while(choice != 4);

    // Free remaining nodes
    while(front != NULL){
        Node *temp = front;
        front = front->next;
        delete temp;
    }

    return 0;
}