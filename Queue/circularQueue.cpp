#include<iostream>
using namespace std;
#include<vector>

class Queue{
    public:
    int f;
    int b;
    int c;
    int size;
    vector<int>arr;
    Queue(int k){
        f = 0;
        b = 0;
        c = k;
        size = 0;
        vector<int> v(k);
        arr = v;
    }

        void push(int val){
            if(size == c){
                cout<<"Queue is full..."<<endl;
                return;
            }
            arr[b] = val;
            b++;
            if(b == c) b = 0;
            size++;

        }

        void pop(){
            if(size == 0){
                cout<<"size is empty.."<<endl;
                return;
            }
            f++;
            if(f == c) f = 0;
            size--;

        }

        int front(){
            if(size == 0){
                cout<<"Queue is empty.."<<endl;
                return -1;
            }
            
            return arr[f];
            
        }

        int back(){
            if(size == 0){
                cout<<"Queue is empty.."<<endl;
                return -1;
            }
            else if(b == 0) return arr[c-1];
            else{
                return arr[b-1];
            }
        }

        bool empty(){
            if(size == 0){
                return true;
            }
            return false;
        }

        bool full(){
            if(size == c){
                return true;
            }
            return false;
        }

        void display(){
           if(size == 0){
            cout<<"Queue is empty...!"<<endl;
            return;
           }
           int count = 0;
           int i = f;
           while(count<size){
            cout<<arr[i]<<" ";
            i = (i+1)%c;
            count++;
           }
           cout<<endl;
        }
};

int main(){
    Queue q(5);
    cout<<q.empty();
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    q.push(60);

    q.display();
    q.pop();
    q.pop();
    q.pop();
    q.display();
    q.push(100);
    q.display();


}