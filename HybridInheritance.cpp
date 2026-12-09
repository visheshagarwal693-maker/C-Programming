#include<iostream>
using namespace std;
//student
//boy
//girl
//male
//female

class Student{
    public:
    void print(){
        cout<<"I am Student\n";
    }
};
class Male{
    public:
    void maleprint(){
        cout<<"I am male\n";
    }
};
class Female{
    public:
    void femaleprint(){
        cout<<"I am female\n";
    }
};
class Boy:public Student, public Male{
    public:
    void Boyprint(){
        cout<<"I am boy\n";
    }
};
class Girl:public Student, public Female{
    public:
    void Girlprint(){
        cout<<"I am Girl\n";
    }
};

int main(){
    Girl G1;
    G1.Girlprint();
    G1.print();
    Boy B1;
    B1.maleprint();
}