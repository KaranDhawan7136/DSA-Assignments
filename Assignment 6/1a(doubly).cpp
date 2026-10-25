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
    void insert_at_begin(int value){
        Node* temp=new Node;
        temp->data=value;
        if(head==nullptr){
            head=temp;
            return;
        }
        temp->next=head;
        head->prev=temp;
        head=temp;
    }
    void insert_at_end(int value){
        Node* newNode=new Node;
        newNode->data=value;
        if(head==nullptr){
            head=newNode;
            return;
        }
        Node* temp=head;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        temp->next=newNode;
        newNode->prev=temp;
    }
    void insert_before_node(int value, int where){
        if(head==nullptr){
            cout<<"List is Empty"<<endl;
            return;
        }
        Node* temp=head;
        
        while(temp!=nullptr && temp->data!=where){
            temp=temp->next;
        }
        if(temp == nullptr){
            cout<<where<<" not found."<<endl;
            return;
        }

        Node* newNode=new Node;
        newNode->data=value;

        newNode->next=temp;
        newNode->prev=temp->prev;
        if(temp->prev != nullptr){
            temp->prev->next=newNode;
        }else{
            head = newNode;
        }
        temp->prev=newNode;

        cout<<value<<" inserted before "<<where<<endl;
    }
    void insert_after_node(int value, int where){
        Node* temp=head;
        while(temp != nullptr && temp->data != where){
            temp=temp->next;
        }
        if(temp == nullptr){
            cout<<where<<"not found."<<endl;
            return;
        }
        Node* newNode=new Node;
        newNode->data=value;
        newNode->prev=temp;
        newNode->next=temp->next;
        if(temp->next!=nullptr){
            temp->next->prev=newNode;
        }
        temp->next=newNode;
    }
    void deletion_at_begin(){
        if(head==nullptr){
            cout<<"List is Empty"<<endl;
            return;
        }
        Node* temp=head;
        head=head->next;
        if(head!=nullptr){
            head->prev=nullptr;
        }
        
        delete temp;

        cout<<"Node deleted successfully."<<endl;
    }
    void deletion_at_end(){
        if(head==nullptr){
            cout<<"List is Empty"<<endl;
            return;
        }
        Node* temp=head;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        if(temp->prev!=nullptr){
            temp->prev->next=nullptr;
        }else{
            head=nullptr;
        }
        delete temp;

        cout<<"Node deleted successfully."<<endl;
    }
    void deletion_at_specific(int which){
        if(head==nullptr){
            cout<<"List is Empty"<<endl;
            return;
        }
        Node* temp=head;
        while (temp != nullptr && temp->data != which){
            temp=temp->next;
        }
        if(temp==nullptr){
            cout<<which<<" not found."<<endl;
            return;
        }

        if (temp->prev != nullptr)
            temp->prev->next = temp->next;
        else
            head = temp->next;

        if (temp->next != nullptr)
            temp->next->prev = temp->prev;

        delete temp;

        cout<<"Node deleted successfully."<<endl;
    }
    void search(int search){
        Node* temp=head;
        int count=1;
        while(temp!=nullptr){
            if(temp->data==search){
                cout<<"Position of the node from head: "<<count<<endl;
                return;
            }
            temp=temp->next;
            count++;
        }

        cout<<search<<" not found."<<endl;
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
    Doubly obj;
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