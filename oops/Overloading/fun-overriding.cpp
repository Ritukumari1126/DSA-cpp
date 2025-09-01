#include<iostream>
using namespace std;
#include<string>

class Vehicle{
    public:
    int speed;
    int milege;
    string brand;

    void show(){
        cout<<" vehicle ka fun ";
    }

};

class Car : public Vehicle{
    public:
    int tyresize;
    void show(){
        cout<<" car ka fun";
    }

};

int main(){
    Car c1;
    c1.show();  // this is fun overriding 
    c1.Vehicle::show();   // through resolution operator we can print vehicle show fun also 
}