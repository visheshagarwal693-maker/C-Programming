//There is a confusion of name 
//whether which name to be taken 
//So we have use the word virtual
//To clear the doubt of the code
//To get both the same name

#include<iostream>
using namespace std;

class Human{
    public:
    string name;

    void display(){
        cout<<"My name is "<<name<<endl;
    }

};

class Engineer:public virtual Human{

    public:
    string specilization;

    void work(){
        cout<<"I have specilization in "<<specilization<<endl;
    }
};

class Youtuber:public virtual Human{
    public:
    int subscribers;

    void contentcreator(){
        cout<<"I have a subscribers base of "<<subscribers<<endl;
    }
};

class CodeTeacher : public Youtuber , public Engineer{
    public : 
    int sal;
    CodeTeacher(){

    };

    void paisa(){
        cout<<"I earn "<<sal<<endl;
    }
    CodeTeacher(string name,string specilization, int subscribers, int sal){
        this->name = name;
        this->specilization = specilization;
        this->subscribers = subscribers;
        this->sal = sal;
    }
};

int main(){
    CodeTeacher A1("Vishesh", "ECE", 50000, 700000);
    A1.display();
    A1.work();
    A1.contentcreator();
    A1.paisa();
}