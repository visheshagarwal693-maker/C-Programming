#include<stdio.h>
int main(){
    int a = 5;
    int* x = &a ;
    *x = 7; // a is changed.
    x = &a;
    //address pointers
    printf("%d\n", a);
    return 0;
}
