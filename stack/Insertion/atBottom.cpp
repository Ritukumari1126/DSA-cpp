#include<iostream>
#include<stack>
using namespace std;

void insertAtBottom(stack<int> &s ,int val){
    stack<int>temp;
    while(s.size()>0){
        cout<<s.top()<<" ";
        temp.push(s.top());
        s.pop();
    }
    cout<<endl;

    s.push(val);
    while(temp.size()>0){
        cout<<temp.top()<<" ";
        s.push(temp.top());
        temp.pop();
    }
    cout<<endl;

   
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
        s.push(temp.top());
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
   insertAtBottom(s,100);
   printStack(s);
   return 0;
}