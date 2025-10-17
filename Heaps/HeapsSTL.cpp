#include<bits/stdc++.h>
#include<queue>
using namespace std;

int main(){
    int arr[] = {1,8,5,9,7,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    priority_queue<int>pq;
    for(int i = 0;i<n;i++){
        pq.push(arr[i]);
    }

    cout<<pq.top();
}