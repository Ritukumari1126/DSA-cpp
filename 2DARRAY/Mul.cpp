#include<bits/stdc++.h>
using namespace std;

int main(){
    int row1,col1;
    cout<<"Enter row and col for matrix one : ";
    cin>>row1>>col1;
    int row2,col2;
    cout<<"Enter row and col for matrix 2nd : ";
    cin>>row2>>col2;

    int arr1[row1][col1];
    int arr2[row2][col2];
    cout<<"Enter the ele in arr";
    cout<<endl;
    for(int i = 0;i<row1;i++){
        for(int j = 0;j<col1;j++){
            cin>>arr1[i][j];
        }
    }
    cout<<"enter in 2nd matrix : ";
    for(int i = 0;i<row2;i++){
        for(int j = 0;j<col2;j++){
            cin>>arr2[i][j];
        }
    }

    int ans[row1][col2];
    int x;
    
    for(int i = 0;i<row1;i++){
        for(int j = 0;j<col2;j++){
            int sum = 0;
            for(int k = 0;k<row2;k++ ){
                sum += arr1[i][k]*arr2[k][j];
                x = sum;
            }
            ans[i][j] = x;
        }
    }

    for(int i = 0;i<row1;i++){
        for(int j = 0;j<col2;j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}