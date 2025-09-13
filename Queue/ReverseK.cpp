#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class Queue{
    public:
    int f;
    int b;
    int c;
    int size;
    vector<int> arr;
    Queue(int x){
        f = 0;
        b = 0;
        c = x;
        size = 0;
        vector<int>v(x);
        arr = v;
    }

    void push(int val){
        if(size == c){
            cout<<"Queue is overflow..!!"<<endl;
            return;
        }
        arr[b] = val;
        b++;
        size++;
    }

    void pop(){
        if(size == 0){
            cout<<"Queue is empty..!!"<<endl;
            return;
        }

        f++;
        size--;
    }

    int front(){
        if(size == 0){
            cout<<"Queue is empty..."<<endl;
            return -1;
        }
        
        return arr[f];
        
    }

    void display(){
        for(int i = f;i<b;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    void reversek(int k){
        stack<int> st;
        for(int i = 0;i<k;i++){
            st.push(front());
            pop();
            
        }

        while(!st.empty()){
            push(st.top());
            st.pop();
            
        }

        for(int i = 0;i<(size-k);i++){
            int x = front();
            pop();
            push(x);

        }
       
    }

};

int main(){
    Queue q(5);
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    q.display();
    q.reversek(3);
    q.display();
    
}