//this code is always applicable irrespective of the no. order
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
    int smax = INT_MIN;
    for(int i = 0; i<n; i++){
        if(max < arr[i]){
            smax = max; //smax is not previous max
            max = arr[i]; //max is noe new max
        }
        else if(arr[i]>smax && max!=arr[i]){
            smax = arr[i];
        }
    }
    printf("\nThe 2nd max no. is : %d\n", smax);
    return 0;
}