#include<stdio.h>
int maze(int cr, int cc,int er, int ec){
    int rightWays = 0;
    int downWays = 0;
    if(cr==er && cc==ec){
        return 1;
    }
    if(cr==er){ //only rightways call
        rightWays += maze(cr,cc+1,er,ec);
    }
    if(cc==ec){ //only downways call
        downWays += maze(cr+1, cc,er,ec);
    }
    if(cr<er && cc<ec){
        rightWays += maze(cr,cc+1,er,ec);
        downWays += maze(cr+1, cc,er,ec);
    }
    int totalways = rightWays + downWays;
    return totalways;
}
int main(){
    int n;
    printf("Enter no. of rows:");
    scanf("%d", &n);
    int m;
    printf("Enter no. of cols:");
    scanf("%d", &m);
    int noOfWays = maze(1,1,n,m);
    printf("%d", noOfWays);
    return 0;
}