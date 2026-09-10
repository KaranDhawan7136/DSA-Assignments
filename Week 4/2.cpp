#include<iostream>
using namespace std;
int* queue;
int size;
int front=-1;
int rear=-1;
void enqueue(){
    if(rear+1%size==front){
        cout<<"Queue Overflow"<<endl;
        return;
    }
    else{
        if(rear==-1){
            front=rear=0;
        }
        int temp;
        cout<<"Enter the element you want to insert: ";
        cin>>temp;
        queue[rear]=temp;
        rear++;
    }
}
void dequeue(){
    if(front==-1 || front==rear){
        cout<<"Queue Underflow"<<endl;
        return;
    }
    else{
        cout<<queue[front]<<endl;
        front++;
    }
}
void isEmpty(){
    if(front==-1 || front==rear){
        cout<<"Queue is Empty"<<endl;
    }
    else{
        cout<<"Queue is not Empty"<<endl;
    }
}
void isFull(){
    if(rear==size){
        cout<<"Queue is Full"<<endl;
    }
    else{
        cout<<"Queue is not full"<<endl;
    }
}
void display(){
    cout<<"Elements in the queue are: ";
    for(int i=front;i<size;i++){
        cout<<queue[i]<<endl;
    }
}
void peek(){
    cout<<"Peek element is "<<queue[front]<<endl;
}
int main(){
    cout<<"Enter the size of the queue";
    cin>>size;
    queue=new int[size];
    int choose;
    while(true){
        cout<<"Choose from the following:"<<endl;
        cout<<"1. Enqueue"<<endl;
        cout<<"2. Dequeue"<<endl;
        cout<<"3. isEmpty"<<endl;
        cout<<"4. isFull"<<endl;
        cout<<"5. Display"<<endl;
        cout<<"6. Peek"<<endl;
        cout<<"7. Exit"<<endl;
        cin>>choose;
        switch (choose)
        {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            isEmpty();
            break;
        case 4:
            isFull();
            break;
        case 5:
            display();
            break;
        case 6:
            peek();
            break;
        case 7:
            return 0;
        default:
            cout<<"Enter a valid option"<<endl;
            break;
        }
    }
    
}
// rear+1%size==front
// rear=rear+1%size