#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};


class Stack{
    public:
    int arr[5];
    int idx;
    Stack(){
        idx = -1;
    }
    void push(int val){
        if(idx == sizeof(arr)/sizeof(arr[0])-1){
            cout<<"stack is overflow ..."<<endl;
            return;
        }
        idx++;
        arr[idx] = val;
    }

    void pop(){
        if(idx == -1){
            cout<<"stack is underflow..."<<endl;
        }
        idx--;
    }

    int top(){
        if(idx == -1){
            cout<<"stack is underflow..."<<endl;
            return -1;
        }

        return arr[idx];
    }

    int size(){
        return idx+1;
    }



};

int main(){
    Stack s;
    cout<<"top element..."<<s.top()<<endl;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    cout<<"size of stack..."<<s.size()<<endl;
    s.pop();
    cout<<"size of stack..."<<s.size()<<endl;
    cout<<"top element..."<<s.top()<<endl;

}