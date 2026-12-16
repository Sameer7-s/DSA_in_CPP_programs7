// #include<iostream>
// using namespace std;

// class Node{
// public:
//     int data;
//     Node *next;

//     Node(int value){
//         data = value;
//         next = NULL;
//     }
// };

// void push(Node *&top, int value){
//     Node *newNode = new Node(value);
//     newNode->next = top;
//     top = newNode;
// }

// void pop(Node *&top){
//     if(top == NULL){
//         cout << "\nStack is empty. Cannot pop.";
//         return;
//     }

//     Node *temp = top;
//     cout << "\nPopped: " << top->data;
//     top = top->next;
//     delete temp;
// }

// void display(Node *top){
//     cout << "Stack is: ";
//     while(top != NULL){
//         cout << top->data << " ";
//         top = top->next;
//     }
// }

// int main(){
//     Node *top = NULL;

//     push(top, 10);
//     push(top, 20);
//     push(top, 30);
//     push(top, 40);
//     display(top);

//     // Demonstrate push and pop operations.
//     push(top, 50);
//     cout << "\nAfter pushing 50: ";
//     display(top);

//     pop(top);
//     cout << "\nAfter pop: ";
//     display(top);

//     return 0;
// }
