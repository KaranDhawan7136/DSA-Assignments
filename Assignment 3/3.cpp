#include<iostream>
using namespace std;
int main(){
    string exp;
    cout<<"Enter the expression: ";
    cin>>exp;
    int len=exp.length();
    char arr[len];
    int i=0;
    for(char c : exp){
        if(c=='{' || c=='(' || c=='['){
            arr[i]=c;
            i++;
        }
        else if(c=='}' || c==')' || c==']'){
            if(i==0){
                cout<<"Unbalanced Expression"<<endl;
                return 0;
            }
            if(arr[i-1]=='{' && c=='}'){
                i--;
            }
            else if(arr[i-1]=='(' && c==')'){
                i--;
            }
            else if(arr[i-1]=='[' && c==']'){
                i--;
            }
            else{
                cout<<"Unbalanced Expression";
                return 0;
            }
        }
    }
    if(i==0){
        cout<<"Balanced Expression"<<endl;
    }
    else{
        cout<<"Unbalanced Expression"<<endl;
    }
    return 0;
}