#include<iostream>
#include<stack>
using namespace std;

void printstack(stack<int> &st){
    if(st.size()<= 0) return;
    cout<<st.top()<<" ";
    st.pop();
    printstack(st);
    
}

int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    cout<<"size of stack :"<<st.size()<<endl;
    cout<<"top element : "<<st.top()<<endl;
    st.pop();
    cout<<"top element : "<<st.top()<<endl;
    // print stack in reverse order  but in this technique stack becomes empty
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
     st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    stack<int> temp;
    cout<<"print in reverse order : "<<endl;
    while(st.size()>0){
        cout<<st.top()<<" ";
        temp.push(st.top());
        st.pop();
    }
    cout<<endl;
    cout<<"print in normail order : "<<endl; 
    while(temp.size()>0){
        cout<<temp.top()<<" ";
        st.push(temp.top());
        temp.pop();
    }

    cout<<endl;
    cout<<st.top()<<endl;
    printstack(st);
    cout<<st.top()<<endl;

}
