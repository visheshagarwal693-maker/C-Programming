// //Output is: 
// //HU HU 
// //because during compile time only 
// //it gets decided what to print from speak()
// //if we won't use virtual keyword 
// #include<iostream>
// using namespace std;

// class Animal{
//     public:
//     void speak(){
//         cout<<"HU HU\n";
//     }
// };

// class Dog:public Animal{
//     public:
//     void speak(){
//         cout<<"Dogs Bark\n";
//     }
// };
// int main(){
//     Animal *p;
//     p = new Dog();
//     p->speak();

// }


//2. 
//Output is: 
//Dogs Bark 
//because as the p points the dog class
//So during run time only it will gets 
//decided what to print
//because of virtual keyword
#include<iostream>
using namespace std;

class Animal{
    public:
    virtual void speak(){
        cout<<"HU HU\n";
    }
};

class Dog:public Animal{
    public:
    void speak(){
        cout<<"Dogs Bark\n";
    }
};
int main(){
    Animal *p;
    p = new Dog();
    p->speak();
}



