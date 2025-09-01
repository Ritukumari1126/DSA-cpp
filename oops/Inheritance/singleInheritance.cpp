#include<iostream>
using namespace std;
#include<string>

class Student{
    public:
    string name;
    int rollNo ;
    int age;
    char grade;

    Student(){
        cout<<"Student name :"<<endl;
    }

    void ShowGrade(){
        cout<<"Grade : "<<grade<<endl;
    }
};

class Ritu : public Student{
    public:
    char  sec ;
    int universityRoll ;

};

class Abhi : public Student{
    public:
    char sec;
    string stream;
};

int main(){
    Abhi ritu;
    ritu.name = "abhirit";
    ritu.age = 21;
    ritu.grade = 'o';
    ritu.rollNo = 105;

    cout<<ritu.name<<endl;
    cout<<ritu.grade<<endl;
    cout<<ritu.age<<endl;
    cout<<ritu.rollNo<<endl;

    Ritu abhi;
    abhi.name = "Abhirit";
    abhi.age = 21;
    abhi.grade = 'o';
    ritu.stream = "cse";

    cout<<abhi.age<<endl;
    cout<<abhi.name<<endl;
    cout<<abhi.rollNo<<endl;
    cout<<abhi.grade<<endl;

    abhi.ShowGrade();
    ritu.ShowGrade();
}