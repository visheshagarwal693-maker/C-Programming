#include<stdio.h>
int main(){
    int n;
    printf("Enter no.of elements : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements :\n");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Elements are : ");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i] == arr[j]){
                printf("%d is duplicate.\n",arr[i]);
                break;
            }
        }
    }
    return 0;
}