#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int arr[n];
    int prod = 1;
    printf("Enter the elements:\n");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("The elements in the array are : ");
    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
    for(int i=0; i<n; i++){
        prod = prod * arr[i];
        
    }
    printf("\nThe sum of all elements are: %d", prod);
    return 0;
}