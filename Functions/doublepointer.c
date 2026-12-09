#include<stdio.h>
int main(){
    int a = 25;
    int* x = &a; //int* = int ka address store karta hai
    int** y = &x; //int** = int* ka address store karta hai
    printf("%p\n", &x); // gives address
    printf("%p\n", y); //gives address
    printf("%d\n", *x); //gives value
    printf("%d\n", **y); //gives value
    printf("%d\n", a); //gives value
    return 0;
}