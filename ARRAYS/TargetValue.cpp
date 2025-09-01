//#include<bits/stdc++.h>
//using namespace std;
/*
int twoSum(int n,vector<int> &arr,int target){
    int left=0;
    int right = arr.size()-1;
    while ((left<right))
    {
        
        int sum=0;
        sum = arr[left] + arr[right];
        if(sum == target){
            return {left,right};
        }
        if(sum<target){
            left++;
        }
        else{
            right--;
        }
    }
    return {-1,-1};
    
}

int main(){
    int n;
    cin>>n;
    vector<int> arr;
    // taking input
    for(int i=0;i<n;i++){
        int ele; cin>>ele;
        arr.push_back(ele);
    }
    int target = 14;
    int ans = twoSum(n,arr,target);
    cout<<ans;


    // display the element



    
}
*/
#include <bits/stdc++.h>
using namespace std;

pair<int, int> twoSum(int n, vector<int>& arr, int target) {
    int left = 0;
    int right = n - 1;

    while (left < right) {
        int sum = arr[left] + arr[right];

        if (sum == target) {
            return {left, right};
        } else if (sum < target) {
            left++;
        } else {
            right--;
        }
    }

    return {-1, -1}; // Indicate no solution found
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int target = 14;
    pair<int, int> indices = twoSum(n, arr, target);

    if (indices.first != -1) {
        cout << indices.first << " " << indices.second << endl;
    } else {
        cout << "No solution found" << endl;
    }

    return 0;
}
