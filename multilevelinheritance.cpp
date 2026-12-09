#include<iostream>
using namespace std;
class Person{
    protected:
    string name;

    public:
    void introduce(){
        cout<<"Hello my name is : "<<name<<endl;
    }
};

class Employee : public Person{
    protected:
    int sal;

    public:
    void monthly_sal(){
        cout<<"My monthly sal is : "<<sal<<endl;
    }
};

class Manager : public Employee{
    public:
    string dept;

    Manager(string name, int sal, string dept){
        this->name = name;
        this->sal = sal;
        this->dept = dept;
    };

    void work(){
        cout<<"I am leading the dept. "<<dept<<endl;
    }


};
int main(){
    Manager A1("Rohit", 200, "finance");
    A1.introduce();
    A1.monthly_sal();
    A1.work();
}