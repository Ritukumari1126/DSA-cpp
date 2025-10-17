#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the no. of row : ";
    cin>>n;
    int m;
    cout<<"Enter the no. of col : ";
    cin>>m;
    int arr[n][m];
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            cin>>arr[i][j];
        }
    }

    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<endl;

    for(int j = 0;j<m;j++){
        for(int i = 0;i<n;i++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}