#include<iostream>
#include<string>
using namespace std;

class Student{
    private:
    int addmissionNo;

    protected:
    string name;

    public:
    int score;
};

class Student1 : public Student{
    protected:


};

class Student2 : public Student1{
    protected:

}