#include<bits/stdc++.h>
using namespace std;

int main(){
    int row1,col1;
    cout<<"Enter row and col for matrix one : ";
    cin>>row1>>col1;
    int arr1[row1][col1];
    
    cout<<"Enter the ele in arr";
    cout<<endl;
    for(int i = 0;i<row1;i++){
        for(int j = 0;j<col1;j++){
            cin>>arr1[i][j];
        }
    }
}