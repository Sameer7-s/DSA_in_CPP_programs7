#include<iostream>
#include<queue>
using namespace std;
class Node{
    public:
    int data;
    Node *left , *right;
    Node(int value){
        data = value;
        left = right = NULL;
    }
};
int main()
{
    int x;
    cout<<"Enter the Root : "<<" ";
    cin>>x;
    int first  , second;
    queue<Node*>q;
    Node *root = new Node(x);
    q.push(root);

    // Building the Binary tree 
 
    while(!q.empty()){
        Node *temp = q.front();
        q.pop();
        cout<<"Enter the left Child of "<<temp->data<<" : ";
        cin>>first; // left Node ki value
        // left node 
        if(first != -1){
            temp->left = new Node(first);
            q.push(temp->left);
        }
        // right node
        cout<<"Enter the Right  Child of "<<temp->data<<" : "; 
        cin>>second;
        if(second != -1){
            temp->right = new Node(second);
            q.push(temp->right);
        }
    }
    return 0;  
}