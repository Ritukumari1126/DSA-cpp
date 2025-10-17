#include<bits/stdc++.h>
using namespace std;

class MinHeap{
    public:
    int arr[20];
    int idx;
    MinHeap(){
        idx = 1;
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
            if(arr[i]<arr[parent]){
                swap(arr[i],arr[parent]);
            }
            else break;
            i = parent;
        }

    }

    int size(){
        return idx-1;
    }

    void pop(){
        idx--;
        arr[1] = arr[idx];
        int i = 1;
        while(true){
            int left = 2*1;
            int right = 2*i + 1;
            if(left > idx-1) break;
            if(right > idx-1){
                if(arr[i]>arr[left]){
                    swap(arr[i],arr[left]);
                    i = left;
                }
            }

            if(arr[left]<arr[right]){
                if(arr[i]>arr[left]){
                    swap(arr[i],arr[left]);
                    i = left;
                }
                else break;
            }
            else{
                if(arr[i]>arr[right]){
                    swap(arr[i],arr[right]);
                    i = right;
                }
                else break;
            }
        }

    }

    void display(){
        for(int i = 1;i<idx;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    MinHeap mp;
    mp.push(10);
    mp.push(20);
    mp.push(30);
    cout<<"size of heap : "<<mp.size()<<" top element : "<<mp.top()<<endl;
    mp.push(40);
    mp.push(50);
    mp.push(60);
    mp.display();
    cout<<"size of heap : "<<mp.size()<<" top element : "<<mp.top()<<endl;
    mp.pop();
    mp.pop();
    cout<<"size of heap : "<<mp.size()<<" top element : "<<mp.top()<<endl;
    
}
