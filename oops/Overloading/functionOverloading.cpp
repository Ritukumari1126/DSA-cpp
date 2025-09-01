#include<iostream>
using namespace std;

int calculateArea(int l,int b){
    cout<<"area of rectangle "<<l*b<<endl;
}

int calculateArea(double r){
    cout<<"area of circle :"<<3.14*r*r<<endl;
}

int calculateArea(int s){
    cout<<"area of square : "<<s*s;
}

int main(){
    calculateArea(4,8);
    calculateArea(3.4);
    calculateArea(4);
}