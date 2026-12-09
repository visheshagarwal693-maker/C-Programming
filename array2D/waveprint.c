#include<stdio.h>
int main(){
    int n;
    printf("Enter no.of rows/columns : ");
    scanf("%d", &n);
    int arr[n][n];
    printf("Enter the elemenets : \n");
    for(int i=0; i<n;i++){
        for(int j=0; j<n;j++){
            scanf("%d", &arr[i][j]);
        }
    }
    //1 2 3
    //4 5 6
    //7 8 9
    printf("\nThe normal matrix is : \n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    //1 2 3 
    //6 5 4
    //7 8 9
    printf("\nThe wave matrix is :\n");
    for(int i=0; i<n;i++){
        if(i%2==0){
            for(int j=0; j<n;j++){
            printf("%d ", arr[i][j]);
            }
        }
        else{
            for(int j=n-1; j>=0; j--){
            printf("%d ", arr[i][j]);
            }
        }
        printf("\n");
    }
    return 0;
}