#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<"Enter the string : ";
    getline(cin, str);
    int len=str.length();
    char* stack;
    stack=new char[len];

    int i=0;
    for(char c : str){
        stack[i]=c;
        i++;
    }
    cout<<"Reverse string using stack: "<<endl;
    for(int j=i;j>=0;j--){
        cout<<stack[j];
    }
}