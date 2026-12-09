#include<stdio.h>
int main(){
    int n;
    printf("Enter a no.:");
    scanf("%d", &n);
    int nsp = n-1;
    for(int i=1; i<=n; i++){
        for(int q=1; q<=nsp; q++){ //spaces ke liye
            printf(" ");
        }
        nsp--;
        for(int j=1; j<=i; j++){ //number triangle
            printf("%d", j);
        }
        int a = i-1;
        for(int k=1; k<=i-1; k++){ //extra cheez
            printf("%d", a);
            a--;
        }
        printf("\n");
    }
    return 0;
}
