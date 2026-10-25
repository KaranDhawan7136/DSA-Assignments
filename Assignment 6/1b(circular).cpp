#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next=nullptr;
};
class Circular{
    public:
    Node* head=nullptr;
    void insert_at_begin(int value){
        Node* newNode=new Node;
        newNode->data=value;
        if(head==nullptr){
            head=newNode;
            head->next=head;
            return;
        }
        Node* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }

        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }
    void insert_at_end(int value){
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
    void insert_before_node(int value, int where){
        if(head == nullptr){
            cout<<"List is Empty"<<endl;
            return;
        }
        Node* temp=head;

        while (temp->data != where) {
            temp = temp->next;

            if (temp == head) {
                cout << where << " not found." << endl;
                return;
            }
        }

        if (temp == head) {
            insert_at_begin(value);
            return;
        }

        Node* prev = head;
        while (prev->next != temp) {
            prev = prev->next;
        }

        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = temp;
        prev->next = newNode;
    }
    void insert_after_node(int value, int where){
        if (head == nullptr) {
            cout << "List is Empty" << endl;
            return;
        }

        Node* temp = head;

        do {
            if (temp->data == where) {
                Node* newNode = new Node;
                newNode->data = value;
                newNode->next = temp->next;
                temp->next = newNode;
                return;
            }

            temp = temp->next;
        } while (temp != head);

        cout << where << " not found." << endl;
    }
    void deletion_at_begin(){
        if (head == nullptr) {
            cout << "List is Empty" << endl;
            return;
        }

        if (head->next == head) {
            delete head;
            head = nullptr;
            return;
        }

        Node* tail = head;

        while (tail->next != head) {
            tail = tail->next;
        }

        Node* temp = head;
        head = head->next;
        tail->next = head;

        delete temp;
    }
    void deletion_at_end(){
        if (head == nullptr) {
            cout << "List is Empty" << endl;
            return;
        }

        if (head->next == head) {
            delete head;
            head = nullptr;
            return;
        }

        Node* temp = head;

        while (temp->next->next != head) {
            temp = temp->next;
        }

        Node* tail = temp->next;
        temp->next = head;

        delete tail;
    }
    void deletion_at_specific(int which){
        if (head == nullptr) {
            cout << "List is Empty" << endl;
            return;
        }

        if (head->data == which) {
            deletion_at_begin();
            return;
        }

        Node* temp = head;

        while (temp->next != head && temp->next->data != which) {
            temp = temp->next;
        }

        if (temp->next == head) {
            cout << which << " not found." << endl;
            return;
        }

        Node* del = temp->next;
        temp->next = del->next;

        delete del;
    }
    void search(int value){
        if (head == nullptr) {
            cout << "List is Empty" << endl;
            return;
        }

        Node* temp = head;
        int count = 0;

        do {
            if (temp->data == value) {
                cout << "Position of the node from head: "
                    << count << endl;
                return;
            }

            temp = temp->next;
            count++;
        } while (temp != head);

        cout << value << " not found." << endl;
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
        cout<<endl;
    }
};
int main(){
    int choice;
    int temp, key;
    Circular obj;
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