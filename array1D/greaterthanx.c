#include<stdio.h>
int main(){
    int count = 0;
    int n,m;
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
    printf("\nEnter the element which you want to choose from given array : ");
    scanf("%d", &m);
    for(int i=0; i<n; i++){
        if(arr[i]>m){
        count++;
        }
    }
    printf("The count is : %d", count);
    return 0;
}
