#include<iostream>
#include<string>
#include<vector>
using namespace std;

class Cricketer{
    public:
    string  name;
    int age;
    int noOfTestMatches;
    int avgScore;

};

int main(){
    /*Cricketer dhoni;
    dhoni.name = "Dhoni";
    cout<<dhoni.name;*/
    vector<Cricketer*>Cricketers;

    for(int i = 0;i<2;i++){
        Cricketer *C = new Cricketer;
        //Cricketer->name;
        cout<<"enter name : ";
        cin>>C->name;
        Cricketers.push_back(C);
    }

   /// Cricketer Cricketers[2];
    for(int i =0;i<2;i++){
        cout<<Cricketers[i]->name;
    }
}
