#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next=nullptr;
};
class Reversed{
    public:
    Node* head=nullptr;
    void insert(int value){
        Node* newNode=new Node;
        newNode->data=value;
        newNode->next=nullptr;
        if(head==nullptr){
            head=newNode;
        }else{
            Node* temp=head;
            while(temp->next!=nullptr){
                temp=temp->next;
            }
            temp->next=newNode;
        }
        cout<<newNode->data<<endl;
    }
    void reverse(){
        Node* temp=head;
        Node* prev=nullptr;
        Node* next=new Node;
        while(temp!=nullptr){
            next=temp->next;
            temp->next=prev;

            prev=temp;
            temp=next;
        }
        head=prev;
    }
    void display(){
        Node* temp=head;
        while(temp!=nullptr){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main(){
    Reversed obj;
    obj.insert(1);
    obj.insert(2);
    obj.insert(3);
    obj.insert(4);

    cout<<"Before Reversing: "<<endl;
    obj.display();

    obj.reverse();

    cout<<"After Reversing: "<<endl;
    obj.display();

    return 0;
}