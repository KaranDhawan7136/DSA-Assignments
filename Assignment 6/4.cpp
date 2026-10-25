#include<iostream>
using namespace std;
struct Node{
    char data;
    Node* prev=nullptr;
    Node* next=nullptr;
};
class Doubly{
    public:
    Node* head=nullptr;
    void insert(char value){
        Node* insert=new Node;
        insert->data=value;
        if(head==nullptr){
            head=insert;
            head->prev=nullptr;
            return;
        }
        Node* temp=head;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        temp->next=insert;
        insert->prev=temp;
    }
    void palindrome(){
        if(head==nullptr){
            cout<<"List is Empty"<<endl;
            return;
        }
        Node* temp=head;
        Node* forward=head;
        Node* backward=head;
        while(backward->next!=nullptr){
            backward=backward->next;
        }
        while(temp!=nullptr){
            if(forward->data!=backward->data){
                cout<<"Not Palindrome"<<endl;
                return;
            }
            forward=forward->next;
            backward=backward->prev;
            temp=temp->next;
        }
        cout<<"List is Palindrome"<<endl;
    }
};
int main(){
    Doubly obj;
    obj.insert('L');
    obj.insert('E');
    obj.insert('V');
    obj.insert('E');
    obj.insert('L');

    obj.palindrome();

    return 0;
}