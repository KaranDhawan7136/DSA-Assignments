#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int x){
        data = x;
        left = right = nullptr;
    }
};
void inOrder(Node* root){
    if(root == nullptr){
        return;
    }
    inOrder(root->left);
    cout<<root->data<<endl;
    inOrder(root->right);
}
void preOrder(Node* root){
    if(root == nullptr){
        return;
    }

    cout<<root->data<<endl;
    preOrder(root->left);
    preOrder(root->right);
}
void postOrder(Node* root){
    if(root == nullptr){
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<endl;
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->left = new Node(6);
    root->right->left = new Node(7);
    root->right->right = new Node(8);
    root->right->right->left = new Node(9);
    root->right->right->right = new Node(10);

    int choice;

    cout<<"Choose from the following"<<endl;;
    cout<<"1. In Order Traversal"<<endl;
    cout<<"2. Pre Order Traversal"<<endl;
    cout<<"3. Post Order Traversal"<<endl;
    cin>>choice;

    switch (choice)
    {
    case 1:
        inOrder(root);
        break;
    case 2:
        preOrder(root);
        break;
    case 3:
        postOrder(root);
        break;
    
    default:
        cout<<"Invalid"<<endl;
        break;
    }
    return 0;
}