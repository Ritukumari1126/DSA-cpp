// multiple virtual 

#include<iostream>
using namespace std;
#include<string>

class Vehicle{
    public:
    int tyresize;
    int speed;
    virtual voidcxx                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             showName(){
        cout<<"Vehicle Ka call hua ";
    }
};

class Car :public Vehicle{
    public:
    int enginesize;
    void showName(){
        cout<<"car ka call hua ";
    }
};

class Bike : public Car {
    public:
    int size;
    void ShowName(){
        cout<<"bike ka call hua ";
    }
};

int main(){
    Car *c1;
    Bike b;
    c1 = &b;
    c1->showName();

}