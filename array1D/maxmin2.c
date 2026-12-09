//small introduction to limits.h
#include<stdio.h>
#include<limits.h>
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
    int max = INT_MIN;
    int min = INT_MAX;
    for(int i=0; i<n; i++){
        if(max<arr[i]){
            max = arr[i];
        }
        if(min>arr[i]){
            min = arr[i];
        }
    }
    printf("\nThe max no. is : %d\n", max);
    printf("The min no. is : %d", min);
    return 0;
}
