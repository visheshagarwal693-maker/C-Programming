//Abstraction
#include<iostream>
using namespace std;


class Customer{
    
    string name;
    int a_n;
    int bal;
    int age;
    public:
    
   
    Customer(string name, int a_n, int bal,int age){
        this->name = name;
        this->a_n = a_n;
        this->bal = bal;
        this->age = age;
    }
    void deposit(int amount){
        if(amount>0){
            bal+=amount;
        }
        else{
            cout<<"Invalid amount\n";
        }
    }
    void updateage(int age){
        if(age>0 && age<100){
            this->age = age;
        }
        else{
            cout<<"Invalid age";
        }
    }

    void withdrawal(int amount){
        if(amount<=bal&&amount>0){
            bal-=amount;
        }
    }

    void display(){
        cout<<name<<" "<<a_n<<" "<<bal<<" "<<age<<" "<<endl;
    }
};

int main(){
    Customer a1("Rohit", 1, 1000,6);
    Customer a2("Mohit", 2,2000,89);
    Customer a3("Ram", 3, 3000,67);
    a1.updateage(-24);
    a1.display();
}
