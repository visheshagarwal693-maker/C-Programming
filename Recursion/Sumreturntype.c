#include<stdio.h>
int sum(int n){
    if(n==1 || n==0) return 1; //base case
    int rcAns = n+sum(n-1);
    return rcAns;
}
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    int fact = sum(n);
    printf("%d", fact);
    return 0;
}
