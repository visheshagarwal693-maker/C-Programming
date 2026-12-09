#include<stdio.h>
void greet(){
    printf("Good morning\n");
    printf("How are you? \n ");
    printf("\n");
    return;
}
int main(){
    for(int i = 1; i <= 10; i++){
        printf(" %d ", i );
        printf(" ");
        greet();
    }
    return 0;
}
