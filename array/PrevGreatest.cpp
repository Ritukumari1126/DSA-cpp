#include<bits/stdc++.h>
using namespace std;
#include<vector>

int max(int a,int b){
    if(a>b) return a;
    else return b;
}

vector<int> prevGreatest(int arr[] , int n){
   vector<int>ans(n,-1);
   
   int m = INT_MIN;
    for(int i = 1;i<n;i++){
        m = max(m,arr[i-1]);
        ans[i] = m;
    }
    return ans;
}

int main(){
    int arr[] = {0,1,0,2,1,0,1,3,2,1,2,1};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int>ans  = prevGreatest(arr,n);
    for(auto ele : ans){
        cout<<ele<<" ";
    }
}