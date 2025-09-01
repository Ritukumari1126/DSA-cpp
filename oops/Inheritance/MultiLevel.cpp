#include<iostream>
using namespace std;
#include<string>

class Vehicle{
    public:
    int tyreSize;
    int speed;
    string brand;

};

class Car :public Vehicle{
    public:
    int engineSize;
    int seat;

};

class Bike: public Car{
    public:
    int milege;
    int noOfTyres;

    void show(){
        cout<<"brand name : "<<brand;
    }

    Bike(int ts,int s){
        tyreSize = ts;
        speed = s;
    }


};

int main(){
    Bike tvs(100,200);
    cout<<"tvs tyresize : "<<tvs.tyreSize<<endl;
    cout<<"tvs speed : "<<tvs.speed<<endl;
    tvs.brand = "tvs1";
    tvs.noOfTyres = 7;
    tvs.show();
}