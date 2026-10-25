#include<iostream>
using namespace std;
int* queue;
int size;
int front=-1;
int rear=-1;
void enqueue(){
    if((rear+1)%size==front){
        cout<<"Queue Overflow"<<endl;
        return;
    }

    if(rear==-1){
        front=rear=0;
    }

    int temp;
    cout<<"Enter the element you want to insert: ";
    cin>>temp;

    queue[rear]=temp;
    rear=(rear+1)%size;
    
}
void dequeue(){
    if(front==-1){
        cout<<"Queue Underflow"<<endl;
        return;
    }
    
    cout<<"Deleted Element: "<<queue[front]<<endl;
    if((front+1) % size == rear){
        front = rear = -1;
    }
    else{
        front=(front+1)%size;
    }
}
void isEmpty(){
    if(front==-1){
        cout<<"Queue is Empty"<<endl;
    }
    else{
        cout<<"Queue is not Empty"<<endl;
    }
}
void isFull(){
    if((rear+1)%size==front){
        cout<<"Queue is Full"<<endl;
    }
    else{
        cout<<"Queue is not full"<<endl;
    }
}
void display(){
    if(front==-1){
        cout<<"Queue is Empty"<<endl;
        return;
    }

    cout<<"Elements in the queue are: ";
    int i=front;
    while(i != rear){
        cout<<queue[i]<<" ";
        i = (i+1)%size;
    }
    cout<<endl;
}
void peek(){
    if(front==-1){
        cout<<"Queue is Empty"<<endl;
        return;
    }

    cout<<"Peek element is "<<queue[front]<<endl;
}
int main(){
    cout<<"Enter the size of the queue: ";
    cin>>size;
    size+=1;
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
