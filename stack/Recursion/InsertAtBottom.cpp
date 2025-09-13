#include<iostream>
#include<stack>
using namespace std;

void insertAtBottom(stack<int> &s , int val){
    if(s.size()==0){
        s.push(val);
        return;
    }
    int x = s.top();
    s.pop();
    insertAtBottom(s,val);
    s.push(x);
}

void reverse(stack<int> &s){
    if(s.size() ==1) return;
    int x = s.top();
    s.pop();
    reverse(s);
    insertAtBottom(s,x);
}

void display(stack<int> &s){
    
    while(s.size()>0){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
}

int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    insertAtBottom(s,100);
    //display(s);
    reverse(s);
    display(s);
}