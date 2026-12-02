#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};
bool validateHelper(Node* root, Node* min, Node* max){
    if(root == nullptr){
        return true;
    }

    if(min != nullptr && root->data < min->data){
        return false;
    }

    if(max != nullptr && root->data > max->data){
        return false;
    }

    return validateHelper(root->left, min, root)
        && validateHelper(root->right, root, max);
}

bool validateBST(Node* root){
    return validateHelper(root, nullptr, nullptr);
}

int main(){
    Node* root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(70);
    root->left->left = new Node(20);
    root->left->right = new Node(40);
    root->right->left = new Node(60);
    root->right->right = new Node(80);

    if(validateBST(root)){
        cout<<"It is a Binary Search Tree."<<endl;
    }
    else{
        cout<<"It is not a Binary Search Tree."<<endl;
    }

    return 0;
}