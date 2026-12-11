// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node *next;
//     Node *prev;
//     Node(int value){
//         data = value;
//         next = NULL;
//         prev = NULL;
//     }
// };
// int main(){

//     Node *head = NULL;
//     Node *tail = NULL;

  
//     // Inserting the Node 
//     Node *newNode = new Node(10);
//     head = tail = newNode;

//     // again insert 
//     newNode  = new  Node(20);
//     tail->next = newNode;
//     newNode->prev = tail;
//     tail = newNode;

//     newNode = new Node(30);
//     tail->next = newNode;
//     newNode->prev = tail;
//     tail = newNode;

//     // Display the DLL
//     cout<<"Doubly Linked list : \n";

//     Node *temp = head;

//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     temp = head;
    
//     if(head == NULL){
//         head = tail = NULL;
//     }
//     else{
//         head = head->next;
//         head->prev = NULL;
//     }
//     delete temp;

//     cout<<"After deletion : \n";

//     temp = head;

//     while(temp != NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     return 0;
// }


