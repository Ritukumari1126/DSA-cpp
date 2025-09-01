#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[7] = {0,5,6,7,0,0,3};
    for(int i=0;i<7;i++){
        if(arr[i]==0){
            for(int j=6;j>=0;j--){
                int temp = arr[j];
                arr[j]=arr[i];
                arr[i]=temp;
            }
        }
    }
    for(int i=0;i<7;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}