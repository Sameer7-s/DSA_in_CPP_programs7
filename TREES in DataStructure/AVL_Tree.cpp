#include<iostream>
using namespace std;
class Node
{
    public:
    int data , height;
    Node *left , *right;
    Node(int value)
    {
        data = value;
        height = 1;
        left = right = NULL;
    }
};
int getheight(Node *root)
{
    if(!root){ 
        return 0;
    }
    return root->height;
};
int getbalance(Node *root)
{
    return getheight(root->left) - getheight(root->right);  

}
// Right rotation 

Node* rightRotation(Node *root)
{
    Node *child = root->left;
    Node *childRight = child->right;

    child->right = root;
    root->left = childRight;

    //update the height 
    root->height = 1 + max(getheight(root->left),getheight(root->right));
    child->height = 1 + max(getheight(child->left),getheight(child->right));
    return child;

    return child;
}
//left rotation 

Node* leftRotation(Node *root)
{
    Node *child = root->right;
    Node *childLeft = child->left;
    
    child->left = root;
    root->right = childLeft;

    root->height = 1 + max(getheight(root->left),getheight(root->right));
    child->height = 1 + max(getheight(child->left) , getheight(child->right));

    return child;

}

Node* insert(Node *root , int key)
{
    //Doesn't exist
    if(!root){
        return new Node(key);
    }
    // exist krta hai 
    if(key<root->data) // left side  me jaana hai 
    root->left = insert(root->left , key);

    else if(key>root->data)//right side 
    root->right = insert(root->right , key );

    else
    return root;// duplicates elements are not allowed 

    // update krna hai height ko
    root->height = 1 + max(getheight(root->left), getheight(root->right));

    // CHECK BALANCING 

    int balance = getbalance(root);

    //Left Left case 

    if(balance>1 && key < root->left->data)
        return rightRotation(root);

    // Right Right case 

    else if(balance<-1 && key > root->right->data)
        return leftRotation(root);

    // Left right case 

    else if(balance>1 && key > root->left->data)
    {
        root->left = leftRotation(root->left);
        return rightRotation(root);
    }

    // Right Left case
    else if(balance <-1 && key < root->right->data )
    {
        root->right = rightRotation(root->right);
        return leftRotation(root);
    }
    // No Unbalance 
    else 
    {
        return root;
    }    
}
void preorder(Node *root){
    if(!root)
        return;

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void inorder(Node *root){
    if(!root)
        return;

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int main()
{
    // duplicate element are not allowed 
    Node *root = NULL;

    root = insert(root , 10);
    root = insert(root , 20);
    root = insert(root , 30);
    root = insert(root , 50);
    root = insert(root , 70);
    root = insert(root , 5);
    root = insert(root , 100);
    root = insert(root , 95);
    root = insert(root , 10);

    cout<<"Preorder : "<<endl;
    preorder(root);

    cout<<"\nInorder : "<<endl;
    inorder(root);



    return 0;
}
