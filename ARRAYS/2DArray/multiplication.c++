#include<bits/stdc++.h>
using namespace std;
int main(){
    int r1,c1;
    cout<<"enter the r1 and c1";
    cin>>r1>>c1;
    int arr[r1][c1];
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            cin>>arr[i][j];

        }
        cout<<endl;
    }

    int r2,c2;
    cout<<"enter r2 and c2 ";
    cin>>r2>>c2;
    int arr2[r2][c2];
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            cin>>arr2[i][j];

        }
        cout<<endl;
    }

    int mul[r1][c2];
   
     for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
             int value=0;
            for(int k=0;k<r2;k++){
                value+= arr[i][k]*arr2[k][j];
            }
            mul[i][j] = value;
        }
    } 
      for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            cout<<mul[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;

}