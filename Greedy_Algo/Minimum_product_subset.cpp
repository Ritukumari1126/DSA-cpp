#include<bits/stdc++.h>
using namespace std;
#include<vector>
#include<algorithm>

int minProduct(vector<int>&v){
    int cn = 0,cz = 0,cp = 0;
    int prod_pos = 1;
    int prod_neg = 1;
    int largestNeg = INT_MIN;
    for(int i = 0;i<v.size();i++){
        if(v[i]<0){
            cn++;
            prod_neg *= v[i];
            largestNeg = max(largestNeg,v[i]);
        }
        if(v[i] == 0) cz++;
        if(v[i]>0){
            cp++;
            prod_pos *= v[i];
        }
    }
    if(cn == 0){
        if(cz>0) return 0;
        else{
            auto it = min_element(v.begin(),v.end());
            return *it;
        }

    }
    else{
        if(cn % 2 == 0){
            return (prod_neg/largestNeg)*prod_pos;
        }
        else{
            return prod_neg*prod_pos;
        }
    }
}

int main(){
    vector<int> arr = {1,0,2,5,8,1,2,3};
    cout<<minProduct(arr);

}