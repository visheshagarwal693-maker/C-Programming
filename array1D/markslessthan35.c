#include<stdio.h>
int main(){
    int marks[10] = {95,78,67,31,23,56,78,32,21,32};
    for(int i =0; i<10; i++){
        if(marks[i]<=35){
            printf("%d ",i);
        }
    }
    return 0;
}