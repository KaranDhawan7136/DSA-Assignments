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
    void list_size(){
        if(head==nullptr){
            cout<<"List is empty"<<endl;
            return;
        }
        int count=0;
        Node* temp=head;
        do{
            count++;
            temp=temp->next;
        }while(temp!=head);
        cout<<"Size of the Circular Linked List: "<<count<<endl;
    }
};
int main(){
    Circular obj;
    obj.insert(20);
    obj.insert(100);
    obj.insert(40);
    obj.insert(80);
    obj.insert(60);

    obj.list_size();

    return 0;
}