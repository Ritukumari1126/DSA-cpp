#include<iostream>
#include<stack>
using namespace std;

int main(){
    int arr[] = {4,1,5,2,8,7,3,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int nge[n];
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";

    }
    cout<<endl;

    for(int i = 0;i<n;i++){
        nge[i] = -1;
        for(int j = i+1;j<n;j++){
            if(arr[j]>arr[i]){
                nge[i] = arr[j];
                break;
            }
        }
    }

    for(int i = 0;i<n;i++){
       cout<<nge[i]<<" ";

    }
}