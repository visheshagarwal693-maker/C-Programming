#include<stdio.h>
int main(){
    int r,c;
    printf("Enter no. of rows : ");
    scanf("%d",&r);
    printf("Enter no.of columns : ");
    scanf("%d",&c);
    if(r<=0 || c<=0){
        printf("Invalid dimensions");
        return 1;
    }
    int arr[r][c];
    int brr[r][c];
    int sum[r][c];
    printf("\nFirst matrix elements\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\nSecond matrix elements\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&brr[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            sum[i][j] = arr[i][j] + brr[i][j];
        }
    }
    printf("\nSum of matrices is :\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}