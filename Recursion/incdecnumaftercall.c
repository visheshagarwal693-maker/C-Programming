//left code hw.

#include<stdio.h>
void decreasing(int n){  
    if(n==0) return;
    printf("%d\n", n);
    decreasing(n-1);
    return;
}
void increasing(int x , int n){  
    if(x>n) return;
    printf("%d\n",x);
    increasing(x+1,n);
    return;
}
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    decreasing(n);
    return 0;
}
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    increasing(1,n);
    return 0;
}