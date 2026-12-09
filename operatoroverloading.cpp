#include<iostream>
using namespace std;

class Complex{
    int real, imag;
    public:

    Complex(){

    };

    Complex(int real, int img){
        this->real = real;
        this->imag = imag;
    };

    void display(){
        cout<<real<<" +i"<<imag<<endl;
    }

    Complex operator +(Complex &C){
        Complex ans;
        ans.real = real+C.real;
        ans.imag = imag+C.imag;
        return ans;

    }
};
int main(){
    Complex C1(3,4);
    Complex C2(4,6);

    Complex C3 = C1 + C2; //C1.func(C2)
    C3.display();
}