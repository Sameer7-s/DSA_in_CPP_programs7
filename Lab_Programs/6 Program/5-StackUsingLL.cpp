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
// int main(){
//     Node *top = NULL;
//     Node *newNode , *temp;

//     newNode = new Node(10);
//     newNode->next = top;
//     top = newNode;

//     newNode = new Node(20);
//     newNode->next = top;
//     top = newNode;

//     newNode = new Node(30);
//     newNode->next = top;
//     top = newNode;


//     // display stack 

//     cout<<"Stack : ";
//     temp = top;

//     while(temp != NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }

//     // applying the pop operation in the stacck 
//     if(top == NULL){
//         cout<<"\nStack is empty : "<<" ";
//     }
//     else{
//         temp = top;
//         cout<<"\nDeleted : "<<top->data;
//         top = top->next;
//         delete temp;
//     }

//     // display after POP 
//     cout << "\nAfter Pop: ";


//     temp = top;
//     while(temp != NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     return 0;
// }


#include<iostream>
using namespace std;
class Node{
    public:
    Node *next;
    int data; 
    
}
int main()
{


    return 0;
}