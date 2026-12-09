//passing the address and changing the values;
#include<stdio.h>
void swap(int* x, int* y){
    int temp; 
    temp = *x;
    *x = *y; // *x = 2 changed to 9; only values 
    *y = temp; // *y contains 2; only values
    return;
}

int main(){
    int a = 9;
    int b = 2;
    int* x = &a;
    int* y = &b;
    swap(&a,&b);
    printf("The value of a is %d\n", a);
    printf("The value of b is %d\n", b);
    return 0;
}
// if we write *x = 5; it means that the value of x is 5 in swap func.