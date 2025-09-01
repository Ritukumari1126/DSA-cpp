#include<bits/stdc++.h>
using namespace std;


class Gun{
    public:
    int ammo;
    int damage;
    int scope;

};

class Player{
    private:
    class Helmet{
        int hp;
        int level;
        public:
        void setHp(int hp){
            this->hp = hp;

        }

        void setLevel(int level){
            this->level = level;
        }
        int getHp(){
            return hp;
        }
        int getLevel(){
            return level;
        }

    };
    
    int health;
    int age;
    int score;
    bool alive;
    Gun gun;
    Helmet helmet;

    public:
    int getHealth(){
        return health;
    }
    int getAge(){
        return age;
    }
    int getScore(){
        return score;
    }

    int getAlive(){
        return alive;
    }
    Gun getGun(){
        return gun;
    }

    void setHealth(int health){
        this->health = health;
    }

    void setAge(int age){
        this->age = age;
    }

    void setScore(int score){
        this->score = score;
    }

    void setIsAlive(bool alive){
        this->alive = alive;
    }
    void setGun(Gun gun){
        this->gun = gun;
    }
    void setHelmet(int level){
        Helmet *helmet = new Helmet;
        helmet -> setLevel(level);

        int health=0;
        if(level == 1){
            health = 25;
        }
        else if(level == 2){
            health = 50;
        }
        else if(level == 3){
            health = 75;
        }
        else if(level == 4){
            health = 100;
        }
        else {
            cout<<"error , invalid level !!"<<endl;
        }

        helmet->setHp(health);
        this->helmet = *helmet;
    }

    void getHelmet(){
        cout<<"helmet health "<<helmet.getHp()<<endl;
        cout<<"helmet level "<<helmet.getLevel()<<endl;
    }
};

int main(){
    Player ritu;
    Player abhi;
    ritu.setScore(100);
    ritu.setHealth(20);
    ritu.setHelmet(2);
    abhi.setHealth(25);
    abhi.setScore(75);
    abhi.setHelmet(10);
    cout<<ritu.getScore()<<endl;
    cout<<abhi.getHealth()<<endl;
    
    Gun amo;
    amo.damage = 200;
    amo.ammo = 100;
    amo.scope=1000;
    ritu.setGun(amo);
    abhi.setGun(amo);
    Gun ako;
    ako.ammo = 20;
    ako.damage=10;
    ako.scope = 100;
    abhi.setGun(ako);
    Gun gun123 = abhi.getGun();
    Gun gun2 = ritu.getGun();
    cout<<gun2.damage<<endl;
    cout<<gun123.damage<<endl;

    abhi.getHelmet();
    ritu.getHelmet();

    

}
