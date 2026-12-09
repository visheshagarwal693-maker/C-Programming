#include<stdio.h>
int main(){
int n;
int x;
int totaltriplets = 0;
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
    printf("The triplets are : ");
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            for(int k= j+1; k<n; k++){
                if(arr[i] + arr[j] + arr[k] == x){
                    totaltriplets++;
                    printf("(%d, %d, %d)", arr[i], arr[j], arr[k]);
                }
            }
        }
    }
    printf("\nThe no. of tripets are : %d", totaltriplets);
    return 0;
}