#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[100],loc,n;
    cout<<"enter the size of array";
    cin>>n;
    cout<<"\nenter the loc where element wants to delete: ";
    cin>>loc;
    cout<<"\n enter the elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
        cout<<endl;
    }
    

    
    while(loc<n){
        arr[loc-1] = arr[loc];
        n--;
        loc++;
    }
    cout<<"After deleting the elements\n: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}