#include<stdio.h>
int main(){
int n;
int x;
int totalpairs = 0;
    printf("Enter no.of elements : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements : ");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Elements are : ");
    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
    printf("\nEnter a number for which you want pairs : ");
    scanf("%d", &x);
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i] + arr[j] == x){
                totalpairs++;
                printf("(%d, %d)", arr[i], arr[j]);
            }
        }
    }
    printf("\nThe pairs are : %d", totalpairs);
    return 0;
}