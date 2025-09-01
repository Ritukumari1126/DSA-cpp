#include<bits/stdc++.h>
using namespace std;
int myFunction( int arr[10],int target)
{
    int i=0,j=9;
    while(i<j){
        if(arr[i]+arr[j]==target){
            cout<<arr[i]<<" "<<arr[j];
            break;
        }
        if(arr[i]+arr[j]>target){
            j++;
        }
        if(arr[i]+arr[j]<target){
            i--;
        }
    }
    cout<<arr[i]<<" "<<arr[j];
    return target;
}
int main()
{
    int arr[10] ={1,2,3,4,5,6,7,8,9,10};
    int target=12;
    myFunction(arr,target);
    return 0;


}