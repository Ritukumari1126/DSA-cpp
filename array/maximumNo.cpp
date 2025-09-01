#include<bits/stdc++.h>
#include<climits>
using namespace std;
int main(){
    int arr[] = {1,8,5,100,7,88};
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i =0;i<size;i++){
        cout<<arr[i]<<" ";

    }
    cout<<endl;

    int max = INT_MIN;
    for(int i =1;i<size;i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }

    cout<<max;
    return 0;
}