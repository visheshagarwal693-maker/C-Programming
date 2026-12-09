#include<stdio.h>
int maze2(int n, int m){
    int rightWays = 1;
    int downWays = 1;
    if(n==1 && m==1) return 1;
    if(n==1){ //can't go down
        rightWays += maze2(n,m-1);
    }
    if(m==1){ //can't go right
        downWays += maze2(n-1, m);
    }
    if(n>1 && m<1){
        rightWays += maze2(n,m-1);
        downWays += maze2(n-1, m);
    }
    int totalWays = rightWays + downWays;
}
int main(){
    int n;
    printf("Enter no. of rows:");
    scanf("%d", &n);
    int m;
    printf("Enter no. of cols:"); 
    scanf("%d", &m);
    int noOfWays = maze2(n,m);
    printf("%d", noOfWays);
    return 0;
}