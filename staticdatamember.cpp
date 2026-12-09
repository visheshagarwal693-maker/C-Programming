//1.

// //they are attributes of class or class member
// //Static member function

// #include<iostream>
// using namespace std;

// //total_customer = 0
// //a1:name ass bal tot
// //a2:name acc bal tot

// class Customer{
//     string name;
//     int a_n;
//     int bal;
//     static int total_customer;

//     public:
//     Customer(string name, int a_n, int bal){
//         this->name = name;
//         this->a_n = a_n;
//         this->bal = bal;
//         total_customer++;
//     }
//     void display(){
//         cout<<name<<" "<<a_n<<" "<<bal<<" "<<total_customer<<endl;
//     }

//     void display_total(){
//         cout<<total_customer<<endl;
//     }
// };

// int Customer::total_customer = 0;

// int main(){
//     Customer a1("Rohit", 1, 1000);
//     a1.display();
//     a1.display_total();
//     Customer a2("Mohit", 2,2000);
//     a2.display();
//     a2.display_total();
//     Customer a3("Ram", 3, 3000);
//     a3.display();
//     a3.display_total();
// }

//2. 

//Static member function
// #include<iostream>
// using namespace std;

// //total_customer = 0
// //a1:name ass bal tot
// //a2:name acc bal tot

// class Customer{
//     string name;
//     int a_n;
//     int bal;
//     static int total_customer;

//     public:
//     Customer(string name, int a_n, int bal){
//         this->name = name;
//         this->a_n = a_n;
//         this->bal = bal;
//         total_customer++;
//     }
//     static void acceStatic(){
//         cout<<total_customer<<endl;
//     }

//     void display(){
//         cout<<name<<" "<<a_n<<" "<<bal<<" "<<total_customer<<endl;
//     }

//     void display_total(){
//         cout<<total_customer<<endl;
//     }
// };

// int Customer::total_customer = 0;

// int main(){
//     Customer a1("Rohit", 1, 1000);
//     a1.display();
//     a1.display_total();
//     Customer a2("Mohit", 2,2000);
//     a2.display();
//     a2.display_total();
//     Customer a3("Ram", 3, 3000);
//     a3.display();
//     a3.display_total();
//     Customer::acceStatic();
// }
//Static member function can access static members only

//3. some changes

#include<iostream>
using namespace std;

//total_customer = 0
//a1:name ass bal tot
//a2:name acc bal tot

class Customer{
    string name;
    int a_n;
    int bal;
    static int total_bal;
    static int total_customer;

    public:
    Customer(string name, int a_n, int bal){
        this->name = name;
        this->a_n = a_n;
        this->bal = bal;
        total_customer++;
        total_bal+=bal;
    }
    static void acceStatic(){
        cout<<"Total no. of customer : "<<total_customer<<endl;
        cout<<"Total balance : "<<total_bal<<endl;
    }
    void deposit(int amount){
        if(amount>0){
            bal+=amount;
            total_bal+=amount;
        }
    }
    void withdrawal(int amount){
        if(amount<=bal&&amount>0){
            bal-=amount;
            total_bal-=amount;
        }
    }

    void display(){
        cout<<name<<" "<<a_n<<" "<<bal<<" "<<total_customer<<endl;
    }

    void display_total(){
        cout<<total_customer<<endl;
    }
};

int Customer::total_customer = 0;
int Customer::total_bal = 0;

int main(){
    Customer a1("Rohit", 1, 1000);
    a1.display();
    a1.display_total();
    Customer a2("Mohit", 2,2000);
    a2.display();
    a2.display_total();
    Customer a3("Ram", 3, 3000);
    a3.display();
    a3.display_total();
    Customer::acceStatic();
    a1.deposit(800);
    Customer::acceStatic();
    a2.withdrawal(500);
    Customer::acceStatic();
}
//const keyword 