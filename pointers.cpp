#include<iostream>
using namespace std;
int main(){
    int a = 101;
    //print the address
    // cout<<&a<<endl;
    // int *ptr = &a;
    // cout<<sizeof(ptr)<<endl;
    // float m = 2.6;
    // float *ptr1 = &m;
    // cout<<ptr1<<endl;
    // cout<<*ptr<<endl;

    int *ptr = &a;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    int b = 20;
    ptr = &b;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    b = 30;
    cout<<*ptr<<endl;
}