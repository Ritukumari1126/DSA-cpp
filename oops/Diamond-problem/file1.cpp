// what is diamond problem

#include<iostream>
#include<string>
using namespace std;

class Vehicle{
    public:
    int a = 1;
    string brand;

    Vehicle(){
        cout<<"Vehicle ka constructor call hua ";
    }

};

class Car : virtual public Vehicle{
    public:
    int b;

    Car(){
        cout<<"Car ka constructor call hua ";
    }

};

class Bike :virtual public Vehicle{           // by using virtual class ka multiple instance nhi banta hai
    public:

    Bike(){
        cout<<"Bike ka constructor call hua ";
    }
};

class cycle : public Car , public Bike{
    public:

    void show(){
        cout<<Car ::a;             // here we are using access specifier ki Car wale brand ki baat ho rhi hai jo Vehicle class se inherit ho rhi hai
    }
};

int main(){
    cycle c1;
    c1.a = 10;
    //c1.brand = " tvs";
    c1.show();
}