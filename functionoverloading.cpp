#include<iostream>
using namespace std;

class Area{
    public:
    int calculateArea(int r){ //circle
        return 3.14*r*r;
    }
    int calculateArea(int l, int b){ //rectangle
        return l*b;
    }

};

int main(){
    Area A1,A2;
    cout<<"Area of circle is : "<<A1.calculateArea(4)<<endl;
    cout<<"Area of rectangle is : "<<A2.calculateArea(3,4)<<endl;
}