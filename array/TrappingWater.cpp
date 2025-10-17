#include<bits/stdc++.h>
using namespace std;
#include<vector>

int max(int a,int b){
    if(a>b) return a;
    else return b;
}

int TrappingWater(vector<int>&prevAns, vector<int>&NextAns,int arr[],int n){
    int MinArr[n];
    for(int i = 0;i<n;i++){
        MinArr[i] = min(NextAns[i],prevAns[i]);
    }
    for(int i = 0;i<n;i++){
        cout<<MinArr[i]<<" ";
    }
    cout<<endl;
    int sum = 0;
    for(int i = 1;i<=n-2;i++){
        if(arr[i]<MinArr[i]){
            sum += MinArr[i] - arr[i];
        }
    }
    return sum;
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


vector<int> NextGreatest(int arr[] , int n){
   vector<int>ans(n,-1);
   
   int m = INT_MIN;
    for(int i = n-2;i>=0;i--){
        m = max(m,arr[i+1]);
        ans[i] = m;
    }
    return ans;
}

int main(){
    int arr[] = {0,1,0,2,1,0,1,3,2,1,2,1};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int>Nextans  = NextGreatest(arr,n);
    for(auto ele : Nextans){
        cout<<ele<<" ";
    }

    cout<<endl;
    vector<int>Prevans  = prevGreatest(arr,n);
    for(auto ele : Prevans){
        cout<<ele<<" ";
    }
    cout<<endl;

    cout<<"Trapping Water : "<<TrappingWater(Prevans,Nextans,arr,n);


}