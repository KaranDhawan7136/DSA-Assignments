#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next=nullptr;
};
class Circular{
    public:
    Node* head=nullptr;
    void insert(int value){
        Node* insert=new Node;
        insert->data=value;
        if(head==nullptr){
            head=insert;
            head->next=head;
            return;
        }
        Node* temp=head;
        while(temp->next!=head){
            temp=temp->next;
        }
        temp->next=insert;
        insert->next=head;
    }
    void display(){
        if(head==nullptr){
            cout<<"List is Empty"<<endl;
            return;
        }
        Node* temp=head;
        cout<<"All nodes in the list: "<<endl;
        do{
            cout<<temp->data<<" ";
            temp=temp->next;
        }while(temp!=head);
        cout<<head->data;
        cout<<endl;
    }
};
int main(){
    Circular obj;
    obj.insert(20);
    obj.insert(100);
    obj.insert(40);
    obj.insert(80);
    obj.insert(60);

    obj.display();

    return 0;
}