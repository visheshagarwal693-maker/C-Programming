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
    int maxCount = 0;
    int maxIdx = -1;
    for(int i=0; i<r;i++){
        int count = 0;
        for(int j=0;j<c;j++){
            if(arr[i][j]==1) count ++;
        }
        if(maxCount<count){
            maxCount = count;
            maxIdx = i;
        }
        printf("\n");
    }
    printf("\nThe maximun no. of 1's is: %d",maxCount);
    printf("\nThe index is: %d",maxIdx);
    return 0;
}