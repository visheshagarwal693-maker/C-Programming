#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int age,roll_number;
    string grade;
};
int main(){
    Student *s1 = new Student;
    (*s1).name = "Rohit";
    (*s1).age = 10;
    (*s1).roll_number = 21;
    (*s1).grade= "S";
    cout<<s1->name<<" "<<endl;
    cout<<s1->age<<" "<<endl;
    cout<<s1->roll_number<<" "<<endl;
    cout<<s1->grade<<" "<<endl;
}