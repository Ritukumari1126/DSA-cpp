#include<iostream>
using namespace std;
#include<vector>
#include<string>

class Player{
    public:
    string name;
    int noOftestmatches;
    int age;
    int avgscore;
};

int main(){
    vector<Player*>cricketers;
    for(int i = 0;i<4;i++){
        Player *p = new Player;
        cout<<"Enter name : "<<"\n";
        cin>>p->name;
        cout<<"Enter no. of matches : "<<endl;
        cin>>p->noOftestmatches;
        cout<<"Enter age : "<<endl;
        cin>>p->age;
        cout<<"Enter avgScore : "<<endl;
        cin>>p->avgscore;

        cricketers.push_back(p);

    }

    for(int i = 0 ;i<cricketers.size();i++){
        cout<<cricketers[i]->name<<" ";
        cout<<cricketers[i]->avgscore<<" ";
        cout<<cricketers[i]->noOftestmatches<<" ";
        cout<<cricketers[i]->age;
        cout<<endl;

    }

    return 0;
}