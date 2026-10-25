#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next=nullptr;
};
class Find{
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
    void middle(){
        Node* slow=head;
        Node* fast=head;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        cout<<"Middle node: "<<slow->data<<endl;
    }
};
int main(){
    Find obj;
    obj.insert(1);
    obj.insert(2);
    obj.insert(3);
    obj.insert(4);
    obj.insert(5);
    
    obj.middle();

    return 0;
}