#include<iostream>
#include<stack>
using namespace std;

void RemoveDuplicate(string s){
    stack<char> st;
    for(int i = 0;i<s.length();i++){
        if(st.empty()){
            st.push(s[i]);
        }

        else if(st.top() != s[i]){
            st.push(s[i]);
        }
    }

    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }

}

int main(){
    string s = "aaabbccdddeeefgh";
    RemoveDuplicate(s);
}