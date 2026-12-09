#include<iostream>
using namespace std;
class Customer{

    string name;
    int *data;

    //Constructor
    public:

    Customer(){
        name = "4";
        cout<<"Constructor is "<<name<<endl;
    }
    Customer(string name){
        this->name = name;
        cout<<"Constructor is "<<name<<endl;
    }

    //Destructor
    ~Customer(){
        cout<<"Destructor is "<<name<<endl;
    }
};
int main(){
    Customer a1("First"),a2("Second"),a3("Third");
    //Creating object dynamically
    Customer *a4 = new Customer;
    delete a4; //this is the method to release the memory
    //of creating on=bject dynamnically
}