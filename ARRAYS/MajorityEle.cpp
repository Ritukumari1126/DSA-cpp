#include<bits/stdc++.h>
using namespace std;
 int majorityElement(vector<int>& nums) {
        int ele;
        int n = nums.size();
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            if(cnt==0){
                cnt=1;
                ele=nums[i];
            }
            else if(ele== nums[i]){
                cnt++;
            }
            else{
                cnt--;
            }
        }
        int cnt1 = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==ele)
            cnt1++;
        }
        if(cnt1 >= (n/2)){
            return ele;
        }
        return -1;
        
}

int main(){
    vector<int> nums = {1,1,2,2,2,3,2,2,4,1};
    int ans = majorityElement(nums);
    cout<<ans;
    return 0;
}