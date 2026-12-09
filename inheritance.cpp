#include<iostream>
using namespace std;
class Human{
    private:
    int a;

    protected:
    int b;

    public:
    int c;

    //Protected and private can be execute
    //with in the class
    // void fun(){
    //     a = 10;
    //     b = 20;
    //     c = 30;
    // }
};
int main(){
    Human Rohit;
    Rohit.c = 10;
    //Rohit.fun(); 
}