#include<stdio.h>
int main(){
    int a = 25;
    int* x = &a; //int* -> int ka address store karta hai
    //VVIP -> *x=7; //a is changed.
    int** y = &x; //int** -> int* ka address store karta hai.
    printf("%p\n", &x); // %p se address print hota hai.
    printf("%p\n", y);
    printf("%d\n", *x);// value print karta hai. 
    printf("%d\n", **y); // value print karega variable ka.
    return 0;

}