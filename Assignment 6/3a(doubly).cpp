#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* prev=nullptr;
    Node* next=nullptr;
};
class Doubly{
    public:
    Node* head=nullptr;
    void insert(int value){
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
    void list_size(){
        if(head==nullptr){
            cout<<"List is Empty"<<endl;
            return;
        }
        int count=0;
        Node* temp=head;
        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        cout<<"Size of the Doubly Linked List: "<<count<<endl;
    }
};
int main(){
    Doubly obj;
    obj.insert(20);
    obj.insert(100);
    obj.insert(40);
    obj.insert(80);
    obj.insert(60);

    obj.list_size();

    return 0;
}