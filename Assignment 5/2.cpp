#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next=nullptr;
};
class Occur{
    public:
    int count=0;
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
    void occurences(int key){
        while(head!=nullptr && head->data==key){
            Node* temp=head;
            head=head->next;
            delete temp;
            count++;
        }
        Node* temp=head;
        while(temp->next!=nullptr){
            if(temp->next->data==key){
                Node* temp2=temp->next;
                temp->next=temp2->next;
                delete temp2;
                count++;
            } else {
                temp=temp->next;
            }
        }
    }
    void display(){
        cout<<"Count: "<<count<<endl;
        Node* temp=head;
        while(temp!=nullptr){
            cout<<temp->data<<endl;
            temp=temp->next;
        }
    }
};
int main(){
    Occur obj;
    obj.insert(1);
    obj.insert(2);
    obj.insert(1);
    obj.insert(2);
    obj.insert(1);
    obj.insert(3);
    obj.insert(1);
    obj.occurences(1);
    obj.display();
}