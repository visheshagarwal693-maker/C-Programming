#include<stdio.h>
int main(){
    /*int arr[5] = {1,2,3,4,5};
    int sum = 0;
    for(int i=0; i<=4; i++){
        sum = sum + arr[i];
    }
    printf("%d", sum);*/
    int n;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int arr[n];
    int sum = 0;
    printf("Enter the elements:\n");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("The elements in the array are : ");
    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
    for(int i=0; i<n; i++){
        sum = sum + arr[i];
        
    }
    printf("\nThe sum of all elements are: %d", sum);
    return 0;
}