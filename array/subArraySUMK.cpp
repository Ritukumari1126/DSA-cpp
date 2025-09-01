#include<bits/stdc++.h>
using namespace std;

int longestSubArrayWithSUMK(vector<int>&a,long long k){
    int left = 0,right=0;
    int maxLen = 0;
    long long sum = a[0];
    int n = a.size();
    while(right<n){
        while(left<=right && sum>k){
            sum -=a[left];
            left++;
        }
        if(sum==k){
            maxLen = max(maxLen,right-left+1);
        }
        right++;
        if(right<n){
            sum += a[right];
        }

    }

    return maxLen;


}
int main(){
    vector<int> a;
    for(int i =0;i<a.size();i++){
        int ele;
        cout<<"enter the ele";
        cin>>ele;
        a.push_back(ele);
    }
    longestSubArrayWithSUMK(a,4);

    return 0;
}