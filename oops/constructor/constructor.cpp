#include<iostream>
#include<cstring>
using namespace std;

class Bike{
    public:
    int speed;
    int mileage;
    char *brand;

    //constructor
    Bike(int s,int m, char *b){
        speed = s;
        mileage = m;
        brand = new char[strlen(b) + 1];
        strcpy(brand,b);
    }
};

int main(){
    Bike b1(50,100,"Honda");
    Bike b2(30,200,"tvs");
    Bike Bikes[2] = {b1,b2};
    for(int i = 0;i<2;i++){
        cout<<Bikes[i].brand<<" ";
        cout<<Bikes[i].speed<<" ";
        cout<<Bikes[i].mileage<<" ";
        cout<<endl;
    }
    cout<<b1.brand<<endl;
    cout<<b1.speed<<endl;
    cout<<b1.mileage;
}