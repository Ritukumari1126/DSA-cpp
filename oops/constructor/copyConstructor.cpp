#include<iostream>
#include<string>
using namespace std;

class Bike{
    public:
    int tyresize;
    int enginesize;

    Bike(int tyresize  , int enginesize =1){
        this->tyresize = tyresize;
        this->enginesize = enginesize;
    }

    Bike(){
        cout<<"constructor call : ";
        
    }

};

int main(){
    Bike B1(20,100);
    Bike Honda(40,244);
    Bike B2(11);
    Bike B3(30);
    
    cout<<"B1 tyresize : "<<B1.tyresize<<endl;
    cout<<"B1 enginesize : "<<B1.enginesize<<endl;
    cout<<"Honda tyresize : "<<Honda.tyresize<<endl;
    cout<<"Honda enginesize : "<<Honda.enginesize<<endl;

}