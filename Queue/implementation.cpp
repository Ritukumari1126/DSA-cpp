#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void display(queue<int> &q){
    int n = q.size();
    for(int i = 1;i<=n;i++){
        int x = q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
    cout<<endl;
}

void reverse(queue<int> &q){
    stack<int> st;
    int n = q.size();
    for(int i = 0;i<n;i++){
        int x = q.front();
        q.pop();
        st.push(x);

    }

    while(st.size()>0){
        int x = st.top();
        st.pop();
        q.push(x);
    }

}

void removeAtEven(queue<int> &q){
    int n = q.size();
    for(int i = 0;i<n;i++){
        if(i%2 != 0){
            int x = q.front();
            q.push(x);
        }
        q.pop();
    }
}

int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    cout<<q.size()<<endl;
    display(q);
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;

    reverse(q);
    display(q);

    removeAtEven(q);
    display(q);
}