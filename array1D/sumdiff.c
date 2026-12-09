#include<stdio.h>
int main(){
    int evensum = 0;
    int oddsum = 0;
    int n;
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
    for(int i = 0; i<n; i++){
        if(i%2!=0){
            oddsum += arr[i];
        }
        else{
            evensum += arr[i];
        }
    }
    int diff = evensum - oddsum;
    printf("\nEven Sum : %d", evensum);
    printf("\nOdd sum : %d", oddsum);
    printf("\nDifference : %d", diff);
    return 0;
}
