#include<iostream>
using namespace std;
class Student{
    private:
    string name;
    int age;
    int roll_number;
    string grade;
    //Function getter and setter
    public:
    void setname(string s){
        if(s.size()==0){
            cout<<"Invalid Name";
            return;
        }
        name = s;
    }
    void setage(int a){
        if(age<0){
            cout<<"Invalid Age";
            return;
        }
        age = a;
    }
    void setroll_number(int rn){
        roll_number = rn;
    }
    void setgrade(string g){
        grade = g;
    }

    void getname(){
        cout<<name<<endl;
    }
    void getage(){
        cout<<age<<endl;
    }
    void getroll_number(){
        cout<<roll_number<<endl;
    }
    void getgrade(){
        cout<<grade<<endl;
    }
    
    int getroll_number1(){
        return roll_number;
    }
    string get_grade(int pin){
        if(pin==123)
        return grade;

        return " "; 
    }
};
int main(){
    Student s1;
    s1.setname("Vishesh");
    s1.setage(23);
    s1.setroll_number(90);
    s1.setgrade("S");

    s1.getname();
    s1.getage();
    s1.getroll_number();
    s1.getgrade();
    
    cout<<s1.getroll_number1()<<endl;
    cout<<s1.get_grade(123);
}