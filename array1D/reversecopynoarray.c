#include<stdio.h>
void reverse(int arr[], int n){
    int i = 0;
    int j = n-1;
    while(i < j){
        //arr[i] and arr[j]
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
}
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
    reverse(arr, n);
    printf("\nThe reverse order of array is : ");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}