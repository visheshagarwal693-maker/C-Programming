#include<stdio.h>
int main(){
    int r,c;
    printf("Enter no. of rows : ");
    scanf("%d",&r);
    printf("Enter no.of column : ");
    scanf("%d", &c);
    int arr[r][c];
    printf("Enter the elements :\n");
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    printf("The matrix is : \n");
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    int sum = 0;
    for(int i=0; i<r;i++){
        for(int j=0;j<c;j++){
            sum +=arr[i][j];
        }
    }
    printf("\nThe matrix sum is: %d",sum);
    return 0;
}