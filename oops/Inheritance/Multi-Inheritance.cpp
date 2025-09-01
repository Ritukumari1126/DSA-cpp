#include<iostream>
#include<string>
using namespace std;

class Vehicle{
    public:
    int tyresize;
    int speed;
    string brand;
};

class car{
    public:
    int milege;
    int enginesize;
};

class Bike : public Vehicle , public car{
    public:
    int motorNo;
    int Speed;
};

int main(){
    Bike B1;
    B1.brand = "tvs";
    B1.enginesize = 200;
    B1.milege = 100;
    cout<<"Bike Brand : "<<B1.brand;
}