#include <iostream>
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

Node* search_recursive(Node* root, int key) {
    if (root == NULL || root->data == key) {
        return root;
    }
    if (key < root->data) {
        return search_recursive(root->left, key);
    }
    return search_recursive(root->right, key);
}

Node* search_nonRecursive(Node* root, int key){
    while(root!=nullptr){

        if(root->data == key){
            return root;
        }
        else if(key<root->data){
            root=root->left;
        }
        else{
            root=root->right;
        }
    }
    return nullptr;
}
int minimum_node(Node* root){
    if(root == nullptr){
        cout<<"Tree is Empty"<<endl;
        return -1;
    }
    Node* current = root;
    while(current->left != nullptr){
        current = current->left;
    }
    return current->data;
}
int maximum_node(Node* root){
    if(root == nullptr){
        cout<<"Tree is Empty"<<endl;
        return -1;
    }
    Node* current = root;
    while(current->right != nullptr){
        current = current->right;
    }
    return current->data;
}
Node* leftmost_Node_In_Right_Subtree(Node* root){
    while(root->left != nullptr){
        root = root->left;
    }

    return root;
}

int inOrderSuccessor(Node* root, int key){
    if(root == nullptr){
        return -1;
    }

    Node* curr = root;
    Node* succ = nullptr;

    while(curr != nullptr){
        if(key < curr->data){
            succ = curr;
            curr = curr->left;
        }
        else if(key > curr->data){
            curr = curr->right;
        }
        else{
            if(curr->right != nullptr){
                succ = leftmost_Node_In_Right_Subtree(curr->right);
            }
            break;
        }
    }
    if(succ == nullptr){
        return -1;
    }
    return succ->data;
}



Node* rightmost_Node_In_Left_Subtree(Node* root){
    Node* ans;
    while(root->right != nullptr){
        root = root->right;
    }
    return root;
}

int inOrderPredecessor(Node* root, int key){
    Node* curr = root;
    Node* pred = nullptr;

    while(curr != nullptr){
        if(key < curr->data){
            curr = curr->left;
        }
        else if(key > curr->data){
            pred = curr;
            curr = curr->right;
        }
        else{
            if(curr->left != nullptr){
                pred = rightmost_Node_In_Left_Subtree(curr->left);
            }
            break;
        }
    }
    if(pred == nullptr){
        return -1;
    }
    return pred->data;
}

int main() {
    Node* root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(70);
    root->left->left = new Node(20);
    root->left->right = new Node(40);
    root->right->left = new Node(60);
    root->right->right = new Node(80);

    int key = 40;

    if (search_recursive(root, key) != nullptr) {
        cout << "Element found"<<endl;
    }
    else {
        cout << "Element not found"<<endl;
    }
    cout<<"Maximum Element: "<<maximum_node(root)<<endl;
    cout<<"Minimum Element: "<<minimum_node(root)<<endl;
    return 0;
}