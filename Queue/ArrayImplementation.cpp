#include<iostream>
using namespace std;

class Queue{
    public:
    int f;
    int b;
    int arr[5];
    
    Queue(){
        f = 0;
        b = 0;
    }

    void push(int val){
        if(b == 5){
            cout<<"queue is full...";
            return;
        }
        arr[b] = val;
        b++;
    }

    void pop(){
        if(f-b == 0){
            cout<<"queue is empty...";
            return;
        }
        f++;
    }
    int front(){
        if(f-b == 0){
            cout<<"queue is empty.."<<endl;
            return -1;
        }

        return arr[f];
    }

    int back(){
        if(f-b == 0){
            cout<<"queue is empty.."<<endl;
            return -1;
        }
        return arr[b-1];
    }
    int Size(){
        return b-f;
    }

    bool IsEmpty(){
        if(b-f == 5){
            return false;
        }
        return true;
    }

    void display(){
        for(int i = f;i<b;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    cout<<q.Size()<<endl;
    q.pop();
    cout<<q.Size()<<endl;
    q.display();


}