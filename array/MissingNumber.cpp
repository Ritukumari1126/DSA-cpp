#include<iostream>
using namespace std;
#include<vector>

int missingNumbers(vector<int> &a,int N){
    int hash[N+1] = {0};
    for(int i = 0;i<N-1;i++){
        hash[a[i]]++;
    }

    for(int i = 1;i<=N;i++){
        if(hash[i]==0){
            return i;
        }
    }
    return -1;
}

int main(){
    int N =5;
    vector<int> a ={1,2,3,4};
    int ans = missingNumbers(a,N);
    cout<<"Missing Number : "<<ans;
}