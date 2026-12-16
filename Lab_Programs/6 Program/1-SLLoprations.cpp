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
//     Node *newNode;

//     head = new Node(10);
//     head->next = new Node(20);
//     head->next->next = new Node(30);
//     head->next->next->next = new Node(40);

//     cout<<"Linked list : ";
//     for(temp=head; temp!=NULL; temp=temp->next){
//         cout<<temp->data<<" ";
//     }

//     // Inserting first Node
//     newNode = new Node(5);
//     newNode->next = head;
//     head = newNode;

//     cout<<"\nAfter inserting first Node : ";
//     for(temp=head; temp!=NULL; temp=temp->next){
//         cout<<temp->data<<" ";
//     }

//     // Inserting last Node
//     newNode = new Node(50);
//     temp = head;

//     while(temp->next != NULL){
//         temp = temp->next;
//     }
//     temp->next = newNode;

//     cout<<"\nAfter inserting last Node : ";
//     for(temp=head; temp!=NULL; temp=temp->next){
//         cout<<temp->data<<" ";
//     }

//     // Deleting first Node
//     temp = head;
//     head = head->next;
//     delete temp;

//     cout<<"\nAfter deleting first Node : ";
//     for(temp=head; temp!=NULL; temp=temp->next){
//         cout<<temp->data<<" ";
//     }

//     // Deleting last Node
//     temp = head;
//     while(temp->next->next != NULL){
//         temp = temp->next;
//     }
//     delete temp->next;
//     temp->next = NULL;

//     cout<<"\nAfter deleting last Node : ";
//     for(temp=head; temp!=NULL; temp=temp->next){
//         cout<<temp->data<<" ";
//     }

//     // Free remaining nodes
//     while(head != NULL){
//         temp = head;
//         head = head->next;
//         delete temp;
//     }

//     return 0;
// }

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
    Node *newNode;
    Node *temp;

    head = new Node(10);
    head->next = new Node(30);
    head->next->next = new Node(40);
    head->next->next->next = new Node(50);

    // display the current linked list 
    cout<<"Linked List : "<<" ";
    for(temp=head;temp!=NULL;temp = temp->next){
        cout<<temp->data<<" ";
    }

    // insertion from the begining 
    newNode = new Node(5);
    newNode->next = head;
    head = newNode;

    // Display the insertion 
    cout<<"\nAfter inserting value in starting : "<<" ";
    for(temp = head;temp!=NULL;temp = temp->next){
        cout<<temp->data<<" ";
    }

    // insertion at last 
    newNode = new Node(70);
    temp = head;

    while(temp->next !=NULL){
        temp = temp->next;
    }
    temp->next = newNode;
    cout<<"\nAfter insertion at end : "<<" ";
    for(temp = head; temp!= NULL;temp = temp->next){
        cout<<temp->data<<" ";
    }


    // deletion from begining
    temp = head;
    head = head->next;
    delete temp;
    
    cout<<"\nAfter Deletion from starting : ";
    for(temp = head;temp != NULL; temp = temp->next){
        cout<<temp->data<<" ";
    }

    // Deletion from Ending
    temp = head;
    while(temp->next->next != NULL){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;

    cout<<"\nAfter Deletion from end : ";
    for(temp = head;temp !=NULL;temp = temp->next){
        cout<<temp->data<<" ";
    }

    // Traversal 

    cout<<"\nFinal Linked List : "<<" ";
    for(temp = head;temp !=NULL;temp = temp->next){
        cout<<temp->data<<" ";
    }
    
    return 0;
}