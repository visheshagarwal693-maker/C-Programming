#include<stdio.h>
void england(){
    printf("You are in england\n"); // 6
    return; //7
}
void australia(){
    printf("You are in australia\n"); //4
    england(); //5
    return; //8
}
void india(){
    printf("You are in india\n"); //2
    australia(); //3
    return; //9
}
int main(){
    india(); //calling a function //1
    return 0; //10
}
// for sake of convienence follow the order of function
// from down to up
// u can use func prototype
