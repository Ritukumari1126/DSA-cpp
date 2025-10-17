#include<bits/stdc++.h>
using namespace std;

class MaxHeap{
    public:
    vector<int> arr;
    int idx;
    MaxHeap(int k){
        idx = 1;
        vector<int> v(k);
        arr = v;
    }
    int top(){
        return arr[1];
    }

    void push(int x){
        arr[idx] = x;
        int i = idx;
        idx++;

        while(i != 1){
            int parent = i/2;
            if(arr[i]>arr[parent]){
                swap(arr[i],arr[parent]);
            }
            else break;
            i = parent;
        }
    }

    void pop(){
        idx--;
        arr[1] = arr[idx];
        int i = 1;
        while(true){
            int left = 2*i;
            int right = 2*i + 1;
            if(left > idx-1) break;
            if(right > idx-1){
                if(arr[i]<arr[left]){
                    swap(arr[i],arr[left]);
                    i = left;
                }
                break;
            }

            if(arr[left]>arr[right]){
                if(arr[i]<arr[left]){
                    swap(arr[i],arr[left]);
                    i = left;
                }
                else break;

            }
            else{
                if(arr[i]<arr[right]){
                    swap(arr[i],arr[right]);
                    i = right;
                }
                else break;
            }
        }
    }

    int size(){
        return idx-1;
    }
    void display(){
        for(int i = 1;i<idx;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};


int main(){
    MaxHeap mp(10);
    mp.push(10);
    mp.push(20);
    mp.push(30);
    mp.push(100);
    mp.push(40);
    mp.push(50);
    mp.display();
    mp.pop();
    cout<<"top element : "<<mp.top()<<" size of mp : "<<mp.size()<<endl;
    mp.display();
}