#include<bits/stdc++.h>
using namespace std;
#include<unordered_set>

int main(){
    unordered_set<int> s;
    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(40);
    s.insert(50);
    s.insert(60);
    s.insert(70);
    s.insert(80);
    s.insert(90);

    for(int ele : s){
        cout<<ele<<" ";
    }
}