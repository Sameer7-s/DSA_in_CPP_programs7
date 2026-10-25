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
int main()
{
    Node *head = NULL;
    Node *temp;

    head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next= new Node(40);

    cout<<"Linked list : "<<" ";
    for(temp=head;temp!=NULL;temp=temp->next){
        cout<<temp->data<<" ";
    }
    // Delteting first Node
    temp = head;
    head = head->next;
    delete temp;

    cout<<"\nAfter deleting first : "<<" ";
    for(temp=head;temp!=NULL;temp = temp->next){
        cout<<temp->data<<" ";
    }

    // Deleting the Last Node 

    temp = head;
    while(temp->next->next != NULL){
          temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;

    cout<<"\nAfter deletin last Node : "<<" ";
    for(temp = head;temp!=NULL;temp=temp->next){
        cout<<temp->data<<" ";
    }

    return 0;
}