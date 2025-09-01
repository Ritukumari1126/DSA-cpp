#include<iostream>
using namespace std;
#include<string>

class Student{
    public:
    string name;
    int rollNo ;
    int age;
    char grade;
    int sec;

    
    Student(string n,int rollno ,int a, char g){
        name = n;
        rollNo = rollno;
        age = a;
        grade = g;
        sec = 'B';
    }

    ~Student(){
        cout<<"Destructor call hua"<<endl;
    }
};

int main(){
    Student s1("ritu",105,21,'O');
    Student s2("kiyansh",1,21,'O');
    Student s3("biki",2,21,'O');

    bool flag = true;
    if(flag == true){
        Student s4("riya",100,24,'o');
        cout<<s4.name<<" "<<s4.age<<" "<<s4.grade<<endl;
    }

    cout<<s1.name<<" "<<s1.age<<" "<<s1.grade<<endl;
    cout<<s1.name<<" "<<s1.age<<" "<<s1.grade<<endl;
    cout<<s1.name<<" "<<s1.age<<" "<<s1.grade<<endl;

}