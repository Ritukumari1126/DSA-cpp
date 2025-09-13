#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> s;
    stack<int> t;
    stack<int> u;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    while(s.size()>0){
        t.push(s.top());
        s.pop();
    }

    while(t.size()>0){
        u.push(t.top());
        t.pop();
    }

    while(u.size()>0){
        s.push(u.top());
        u.pop();
    }

    while(s.size()>0){
        cout<<s.top()<<" ";
        s.pop();
    }
}