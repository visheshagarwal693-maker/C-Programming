//this code is always applicable irrespective of the no. order
#include<stdio.h>
#include<limits.h>
int main(){
    int r,c;
    printf("Enter the no. of rows: ");
    scanf("%d", &r);
    printf("Enter no.of columns: ");
    scanf("%d", &c);
    if (r <= 0 || c <= 0) {
        printf("Invalid dimensions");
        return 1;
    }
    int arr[r][c];
    printf("Enter the elements:\n");
    for(int i=0; i<r; i++){
        for(int j=0;j<c;j++){
            scanf("%d", &arr[i][j]);
        }
    }
    
    printf("Elements are : ");
    for(int i=0; i<r; i++){
        for(int j=0;j<c;j++){
            printf("%d", arr[i][j]);
        }
        printf("\n");
    }
    int max = INT_MIN;
    int min = INT_MAX;
    int maxRow = -1, maxCol = -1;
    int minRow = -1, minCol = -1;
    for(int i=0; i<r; i++){
        for(int j=0;j<c;j++){

            if(arr[i][j] > max){
                max = arr[i][j];
                maxRow = i;
                maxCol = j;
            }

            if(arr[i][j] < min){
                min = arr[i][j];
                minRow = i;
                minCol = j;
            }
        }
    }
    printf("\nMaximum element: %d", max);
    printf("\nIndex: [%d][%d]", maxRow, maxCol);

    printf("\nMinimum element: %d", min);
    printf("\nIndex: [%d][%d]", minRow, minCol);
    return 0;
}