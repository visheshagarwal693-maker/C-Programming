#include<stdio.h>
int main(){
    int n;
    printf("Enter a no.:");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n;
    for(int g=1; g<=2*n+1; g++){ //first line
        printf("*");
    }
    printf("\n");
    for(int i=1; i<=n; i++){
        for(int j=1;j<=nst; j++){// stars
            printf("*");
        }
        for(int k=1; k<=nsp; k++){// spaces
            printf(" ");
        }
        for(int j=1;j<=nst; j++){// stars
            printf("*");
        }
        nst = nst-1;
        nsp = nsp+2;
        printf("\n");
    }
    return 0;
}
