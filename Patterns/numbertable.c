#include<stdio.h>
int main(){
    int n;
    printf("Enter a no.:");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n;
    for(int g=1; g<=2*n+1; g++){ //first line
        printf("%d", g);
    }
    printf("\n");
    for(int i=1; i<=n; i++){
        int a=1;
        for(int j=1;j<=nst; j++){// stars
            printf("%d",a);
            a++;
        }
        for(int k=1; k<=nsp; k++){// spaces
            printf(" ");
            a++;
        }
        for(int j=1;j<=nst; j++){// stars
            printf("%d",a);
            a++;
        }
        nst = nst-1;
        nsp = nsp+2;
        printf("\n");
    }
    return 0;
}