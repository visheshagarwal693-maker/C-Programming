#include<stdio.h>
int main(){
    
    int n,k;
    int i = 1;
    int s;

    printf("Enter the no. of terms: ");
    scanf("%d", &n);
    printf("Enter the k  value: ");
    scanf("%d", &k);
    for(int j = 0; j < n; j++){
        s = i + (j * k);
        printf("%d ",s);
    }
    return 0;
}
