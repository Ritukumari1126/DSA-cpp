#include<iostream>
using namespace std;
#include<string>

class Student{
    public:
    static string name;
    int age;
    int marks;

    Student(int a,int m){
        age = a;
        marks = m;
    }

    static void changeName(){  // static function access only static variables
        cin>>name;
    }
};

string Student::name = "Ritu"; // declare static value

int main(){
    Student s1(10,44);
    Student s2(10,44);
    cout<<s1.name<<" "<<s1.marks<<endl;
    s1.changeName();
    cout<<s2.name<<endl;

    Student::changeName();
    cout<<s1.name<<" "<<s1.age<<endl;
    cout<<s2.name<<" "<<s2.age<<endl;

}
