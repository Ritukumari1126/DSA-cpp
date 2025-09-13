#include<iostream>
#include<stack>
using namespace std;

void insertAtAnyIdx(stack<int> &s , int idx,int val){
    stack<int>temp;
    for(int i =0;i<=idx;i++){
        temp.push(s.top());
        s.pop();
    }
    s.push(val);
    while(temp.size()>0){
        s.push(temp.top());
        temp.pop();
    }
}

void printStack(stack<int> s){
    stack<int>temp;
    while(s.size()>0){
        cout<<s.top()<<" ";
        temp.push(s.top());
        s.pop();
    }

    cout<<endl;

    while(temp.size()>0){
        cout<<temp.top()<<" ";
        temp.pop();
    }
}


int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    insertAtAnyIdx(s,2,100);
    printStack(s);
}