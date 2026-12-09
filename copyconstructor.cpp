#include<iostream>
using namespace std;
class Customer{
    string name;
    int a_n;
    int bal;
    int *roi;
    public:
    //Default Constructor
    Customer(){
        cout<<"Default constructor running\n";
    }
    //Parameterized Constructor
    // Customer(){
    //     name = "Rohit";
    //     a_n = 5467;
    //     bal = 10000;
    //     roi = new int(100);
    // }

    //Constructor initilization
    Customer(string a, int b, int c){
        name = a;
        a_n = b;
        bal = c;
    }

    //Constructor overloading
    // Customer(string a ,int b){
    //     name = a;
    //     a_n = b;
    // }

    //using this pointer
    // Customer(string name, int a_n, int bal){
    //     this->name = name;
    //     this->a_n = a_n;
    //     this->bal = bal;
    // }

    //Inline constructor
    // inline Customer(string a,int b,int c):
    // name(a),a_n(b),bal(c){

    //copy constructor
    Customer(const Customer &B){
        name = B.name;
        a_n = B.a_n;
        bal =B.bal;

        cout<<"Copy constructor running\n";
    }

    void display(){
        cout<<name<<" "<<a_n<<" "<<bal<<" "<<endl;
    }
   

};
int main(){
    //Customer a1;
    // Customer a2("Rohit",23,2000);
    // Customer a3("Mohit",25);
    // Customer a4("Ram",5467,89000);
    // //a1.display();
    // a2.display();
    // a3.display();
    // a4.display();
    // Customer a5("Rohit", 5758,78000);
    // a5.display();
    // Customer a6;
    // a6.display();
    Customer a8("Rohit",5678,1000);
    cout<<"original object:\n";
    a8.display();
    Customer a9(a8);
    a9.display();
    return 0;
}

//function ke name same hai 
//but woh variables yah argumnet alag alag le rahe  
//hai toh usse constructor overloading bolte hai
    