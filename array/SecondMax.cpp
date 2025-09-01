#include<bits/stdc++.h>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of array";
    cin>>n;
    int arr[n];
    cout<<"enter the elements in the array";
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }

    int max = INT_MIN;
    int smax = INT_MIN;

    for(int i =0;i<n;i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }

    cout<<"Largest Element "<<max;
    cout<<endl;

    for(int i = 0;i<n;i++){
        if(arr[i] != max && smax<arr[i]){
            smax = arr[i];
        }
      

    }
    cout<<"Second largets element"<<smax;

    return 0;

}