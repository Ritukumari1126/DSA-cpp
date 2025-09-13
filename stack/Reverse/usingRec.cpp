#include<iostream>
#include<stack>
using namespace std;

void reverseRec(stack<int> &s){
    if(s.size()==0) return;
    int x = s.top();
    cout<<x<<" ";
    s.pop();
    reverseRec(s);
    
    s.push(x);
}

int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    reverseRec(s);
}