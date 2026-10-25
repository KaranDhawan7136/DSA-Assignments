#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next=nullptr;
};
class Singly{
    public:
    Node* head=nullptr;
    void insert_at_begin(int value){
        Node* temp=new Node;
        temp->data=value;
        if(head==nullptr){
            head=temp;
            return;
        }
        temp->next=head;
        head=temp;
    }
    void insert_at_end(int value){
        Node* insert=new Node;
        insert->data=value;
        Node* temp=head;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        temp->next=insert;
    }
    void insert_before_node(int value, int where){
        Node* temp=head;
        Node* insert=new Node;
        insert->data=value;
        if(head->data==where){
            insert->next=head;
            head=insert;
            return;
        }
        while(temp->next->data!=where){
            temp=temp->next;
        }
        insert->next=temp->next;
        temp->next=insert;
    }
    void insert_after_node(int value, int where){
        Node* temp=head;
        Node* insert=new Node;
        insert->data=value;
        while(temp->data!=where){
            temp=temp->next;
        }
        insert->next=temp->next;
        temp->next=insert;
    }
    void deletion_at_begin(){
        Node* temp=head;
        head=head->next;
        delete temp;
    }
    void deletion_at_end(){
        Node* temp=head;
        Node* tail=new Node;
        while(temp->next->next!=nullptr){
            temp=temp->next;
        }
        tail=temp->next;
        temp->next=nullptr;
        delete tail;
    }
    void deletion_at_specific(int which){
        Node* temp=head;
        Node* temp2=new Node;
        if(head->data==which){
            temp2=head;
            head=head->next;
            delete temp2;
            return;
        }
        while(temp->next->data!=which){
            temp=temp->next;
        }
        temp2=temp->next;
        temp->next=temp->next->next;
        delete temp2;
    }
    void search(int search){
        Node* temp=head;
        int count=0;
        while(temp->data!=search){
            temp=temp->next;
            count++;
        }
        if(temp->data==search){
            cout<<"Position of the node from head: "<<count<<endl;
        }
        else{
            cout<<search<<" not found."<<endl;
        }
        
    }
    void display(){
        if(head==nullptr){
            cout<<"List is Empty"<<endl;
            return;
        }
        Node* temp=head;
        cout<<"All nodes in the list: "<<endl;
        while(temp!=nullptr){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main(){
    int choice;
    int temp, key;
    Singly obj;
    while(true){
        cout<<"Choose"<<endl;
        cout<<"1. Insert at begin"<<endl;
        cout<<"2. Insert at end"<<endl;
        cout<<"3. Insert before specific node"<<endl;
        cout<<"4. Insert after specific node"<<endl;
        cout<<"5. Delete at begin"<<endl;
        cout<<"6. Delete at end"<<endl;
        cout<<"7. Delete specific node"<<endl;
        cout<<"8. Search Node"<<endl;
        cout<<"9. Display all nodes"<<endl;
        cout<<"10. Exit"<<endl;
        cin>>choice;
        switch (choice)
        {
        case 1:
            cout<<"Enter value to insert at the beginning: ";
            cin>>temp;
            obj.insert_at_begin(temp);
            break;
        case 2:
            cout<<"Enter value to insert at the end: ";
            cin>>temp;
            obj.insert_at_end(temp);
            break;
        case 3:
            cout<<"Enter value before which the value should be inserted: ";
            cin>>key;
            cout<<"Enter value to insert before the "<<key<<": ";
            cin>>temp;
            obj.insert_before_node(temp, key);
            break;
        case 4:
            cout<<"Enter value after which the value should be inserted: ";
            cin>>key;
            cout<<"Enter value to insert after the "<<key<<": ";
            cin>>temp;
            obj.insert_after_node(temp, key);
            break;
        case 5:
            obj.deletion_at_begin();
            break;
        case 6:
            obj.deletion_at_end();
            break;
        case 7:
            cout<<"Enter which node you want to delete: ";
            cin>>key;
            obj.deletion_at_specific(key);
            break;
        case 8:
            cout<<"Enter the node you want to search: ";
            cin>>temp;
            obj.search(temp);
            break;
        case 9:
            obj.display();
            break;
        case 10:
            return 0;
        default:
            cout<<"Invalid Choice"<<endl;
            break;
        }
    }
}