#include<stdio.h>
int main(){
    int n;
    printf("Enter the no. of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements:\n");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Elements are : ");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    int brr[n];
    for(int i=0; i<n; i++){
        brr[i] = arr[n-1-i];
    }
    printf("\nThe reverse order of array is : ");
    for(int i=0; i<n; i++){
        printf("%d ", brr[i]);
    }
    return 0;
}