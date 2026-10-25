#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;

    Node(int x) {
        data=x;
        next=NULL;
    }
};

int main() {
    Node *head=new Node(30);
    head->next=new Node(10);
    head->next->next=new Node(20);
    head->next->next->next=new Node(10);

    Node *temp, *prev=NULL, *curr=head, *n;

    // Reverse
    while(curr!=NULL) {
        n=curr->next;
        curr->next=prev;
        prev=curr;
        curr=n;
    }
    head=prev;

    cout<<"Reversed List: ";
    for(temp=head; temp!=NULL; temp=temp->next)
        cout<<temp->data<<" ";

    // Sort
    for(temp=head; temp!=NULL; temp=temp->next)
        for(n=temp->next; n!=NULL; n=n->next)
            if(temp->data>n->data)
                swap(temp->data,n->data);

    cout<<"\nSorted List: ";
    for(temp=head; temp!=NULL; temp=temp->next)
        cout<<temp->data<<" ";

    // Remove duplicates
    temp=head;
    while(temp!=NULL && temp->next!=NULL) {
        if(temp->data==temp->next->data) {
            n=temp->next;
            temp->next=n->next;
            delete n;
        }
        else
            temp=temp->next;
    }

    cout<<"\nWithout Duplicates: ";
    for(temp=head; temp!=NULL; temp=temp->next)
        cout<<temp->data<<" ";

    return 0;
}


// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node *next;
//     Node(int x){
//         data = x;
//         next = NULL;
//     }
// };
// int main()
// {
//     // Creating the LL
//     Node *head = new Node(30);
//     head->next = new Node(10);
//     head->next->next = new Node(20);
//     head->next->next->next = new Node(10);
//     head->next->next->next->next = new Node(70);

//     // Creating variables 
//     Node *temp , *prev = NULL , *curr = head , *n;

//     // Display Original Linked List

//     cout << "Original List: ";
//     for(temp = head; temp != NULL; temp = temp->next)
//     cout << temp->data << " ";


//     // Reversing the LL 
//     while(curr != NULL){
//         n = curr->next; // n = Saves the address of next node 
//         curr->next = prev;
//         prev = curr;
//         curr = n;
//     }

//     head = prev;
//     cout<<"\nReversed Linked List : ";
//     for(temp=head;temp!=NULL;temp = temp->next){
//         cout<<temp->data<<" ";
//     }

//     // sorting the LL 
//   // Sorting the LL
// // for(temp = head; temp != NULL; temp = temp->next) {
// //     for(n = temp->next; n != NULL; n = n->next) {
// //         if(temp->data > n->data) {
// //             swap(temp->data, n->data);
// //         }
// //     }


// for(temp = head; temp != NULL;temp = temp->next)

//     // Display sorted LL
//     cout<<"\nSorted List ";
//     for(temp = head ; temp != NULL;temp = temp->next){
//         cout<<temp->data<< " ";
//     }



//     }




//     return 0;
// }