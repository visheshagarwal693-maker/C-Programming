#include<stdio.h>
int main(){
    int n;
    printf("Enter no.of rows/columns : ");
    scanf("%d", &n);
    printf("Enter all the elements : ");
    int arr[n][n];
    for(int i=0; i<n;i++){
        for(int j=0; j<n;j++){
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nThe matrix is :\n");
    for(int i=0; i<n;i++){
        for(int j=0; j<n;j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
    printf("\nThe transpose of matrix is :\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    //rotate
    for(int i=0; i<n; i++){
        int j = 0;
        int k = n - 1;
        while(j<k){
            //swap arr[i][j] and arr[i][k]
            int tamp = arr[i][j];
            arr[i][j] = arr[i][k];
            arr[i][k] = tamp;
            j++;
            k--;
        }
    }
    printf("\nThe 90 degree rotated matrix is :\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}