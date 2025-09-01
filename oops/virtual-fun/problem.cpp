#include<iostream>
#include<string>
using namespace std;

class Vehicle {
    public:
    int tyresize;
    int speed;
    void show(){
        cout<<" vehicle ka call hua";
    }
};

class Bike : public Vehicle{
    string brand;
    void show(){
        cout<<"Bike ka call hua ";
    }
};

int main(){
    Bike b;
    Vehicle *a;
    a = &b;
    a->show();   // here compile binding is happening instead of store b address in a but it is type of vehicle at compile time so it prints vehicle show fun
}