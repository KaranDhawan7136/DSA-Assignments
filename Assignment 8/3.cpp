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

void inOrder(Node* root){
    if(root == nullptr){
        return;
    }

    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}

Node* insert(Node* root, int val){
    if(root == nullptr){
        root = new Node(val);
        return root;
    }
    if(val < root->data){
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }

    return root;
}
Node* build_bst(int arr[], int n){
    Node* root = nullptr;
    
    for(int i=0;i<n;i++){
        root = insert(root, arr[i]);
    }

    return root;
}

Node* leftmost_Node_In_Right_Subtree(Node* root){
    while(root->left != nullptr){
        root = root->left;
    }

    return root;
}

Node* delNode(Node* root, int val){
    if(root == nullptr){
        return nullptr;
    }

    if(root->data > val){
        root->left = delNode(root->left, val);
    } else if(root->data < val) {
        root->right = delNode(root->right, val);
    } else {
        // root == val
        // case 1 : 0 children
        if(root->left == nullptr && root->right == nullptr){
            delete root;
            return nullptr;
        }

        // case 2 : 1 child
        if(root->left == nullptr || root->right == nullptr){
            Node* child = root->left == nullptr ? root->right : root->left;

            delete root;

            return child;
        }

        // case 3 : 2 children
        Node* IS = leftmost_Node_In_Right_Subtree(root->right);
        root->data = IS->data;
        root->right = delNode(root->right, IS->data);
        return root;
    }
    return root;
}

int maximum_depth(Node* root){
    if(root==nullptr){
        return 0;
    }

    int left_depth = maximum_depth(root->left);
    int right_depth = maximum_depth(root->right);

    return max(left_depth, right_depth)+1;
}

int minimum_depth(Node* root){
    if(root==nullptr){
        return 0;
    }

    if(root->left == nullptr) {
        return 1 + minimum_depth(root->right);
    }

    if(root->right == nullptr) {
        return 1 + minimum_depth(root->left);
    }

    int left_depth = minimum_depth(root->left);
    int right_depth = minimum_depth(root->right);

    return min(left_depth, right_depth)+1;
}

int main(){
    int arr[] = {5, 1, 3, 4, 2, 7};

    Node* root = build_bst(arr, 6);

    inOrder(root);
    cout<<endl;

    delNode(root, 4);

    inOrder(root);
    cout<<endl;

    cout<<"Maximum depth: "<<maximum_depth(root)<<endl;
    cout<<"Minimum depth: "<<minimum_depth(root)<<endl;

    return 0;
}