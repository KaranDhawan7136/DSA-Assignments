#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<char> q;

    string str;
    cout<<"Enter the string: ";
    cin>>str;

    int freq[26]={0};
    for(char c : str){
        freq[c - 'a']++;
        q.push(c);

        while(!q.empty() && freq[q.front() - 'a'] > 1) {
            q.pop();
        }
    }

    if(q.empty()) {
        cout << "All elements are repeating" << endl;
    }
    else {
        cout << "First Non-repeating element: " << q.front() << endl;
    }

    return 0;
}