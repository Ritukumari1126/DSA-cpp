#include<iostream>
#include<stack>
using namespace std;

int main(){
    int arr[] = {5,7,1,2,6,2,3,4,7,8,5,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    stack<int> st;
    int pge[n];
    pge[0] = -1;
    st.push(arr[0]);
    for(int i = 1;i<n;i++){
        while(st.size()>0 && st.top()<arr[i]){
            st.pop();
        }

        if(st.size() == 0) pge[i] = -1;
        else pge[i] = st.top();
        st.push(arr[i]);
    }

    for(int i = 0;i<n;i++){
        cout<<pge[i]<<" ";
    }
}