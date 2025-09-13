#include<iostream>
#include<stack>
using namespace std;

void printRec(stack<int> &s){
    if(s.empty()) return;
    int x = s.top();
    s.pop();
    printRec(s);
    cout<<x<<" ";
    s.push(x);

}

int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    printRec(s);
    cout<<endl;
    cout<<s.top()<<" ";
}