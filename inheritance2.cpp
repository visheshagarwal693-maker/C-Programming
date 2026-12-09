#include<iostream>
using namespace std;
// class Human{
//     public:
//     string name;
//     int age, weight;
// };

// class Student : public Human{

//     private:
//     int roll_number, fees;

//     public:
//     string name;
//     int age, weight;

// };

// int main(){
//     Student A;
//     A.name = "rohit";
// }

// class Human{
//     public: //or protected: 
//     string name;
//     int age, weight;
// };

// class Student : protected Human{

//     private:
//     int roll_number, fees;

//     // protected:
//     // string name;
//     // int age, weight;

//     public:
//     void fun(string n, int a, int w){
//         name = n;
//         age = a;
//         weight = w;
//     }

//     void display(){
//         cout<<name<<" "<<age<<" "<<weight<<" ";
//     }

// };

// int main(){
//     Student A;
//     A.fun("Rohit", 10, 50);
//     A.display();
// }

class Human{

    string Religion, color;
    public: //or protected: 
    string name;
    int age, weight;
};

class Student : private Human{

    private:
    int roll_number, fees;

    // protected:
    // string name;
    // int age, weight;

    public:
    Student(string name, int age, int roll_number,int weight, int fees){
        this->name = name;
        this->age = age;
        this->roll_number = roll_number;
        this->weight = weight;
        this->fees = fees;
    }

    void display(){
        cout<<name<<"age is "<<age<<"roll_number is "<<"weight is "<<weight<<"Fees is "<<fees<<endl;

    }
};

int main(){
    Student A("Rohit", 23, 45, 67, 5000);
    A.display();
}