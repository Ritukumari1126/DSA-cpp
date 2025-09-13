#include<iostream>
using namespace std;

int main(){
    int arr[] = {7,1,2,5,8,1,3,6,8,2,9};
    int n = sizeof(arr)/sizeof(arr[0]);

    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int pge[n];
    pge[0] = -1;
    for(int i = 1;i<n;i++){
        pge[i] =-1;
        for(int j = i-1;j>=0;j--){
            if(arr[i]<arr[j]){
                pge[i] = arr[j];
                break;
            }
        }
    }

    for(int i = 0;i<n;i++){
        cout<<pge[i]<<" ";
    }
}