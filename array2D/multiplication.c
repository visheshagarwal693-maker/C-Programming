#include<stdio.h>
int main(){
    int r,c;
    printf("---MULTIPLICATION---\n");
    printf("---FIRST MATRIX---\n");
    printf("Enter no.of rows : ");
    scanf("%d", &r);
    printf("Enter no.of columns : ");
    scanf("%d", &c);
    printf("Enter all the elements : ");
    int arr[r][c];
    for(int i=0; i<r;i++){
        for(int j=0; j<c;j++){
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nThe first matrix is :\n");
    for(int i=0; i<r;i++){
        for(int j=0; j<c;j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    int p,q;
    printf("\n---SECOND MATRIX---\n");
    printf("Enter no.of rows : ");
    scanf("%d", &p);
    printf("Enter no.of columns : ");
    scanf("%d", &q);
    int brr[p][q];
    printf("Enter the elemenets :");
    for(int i=0; i<p;i++){
        for(int j=0; j<q;j++){
            scanf("%d", &brr[i][j]);
        }
    }
    printf("\nThe second matrix is :\n");
    for(int i=0; i<p;i++){
        for(int j=0; j<q;j++){
            printf("%d ", brr[i][j]);
        }
        printf("\n");
    }
    if(c!=p){
        printf("Multiplication not possible.");
        return 1;
    }
    int res[r][q];
    for(int i=0; i<r;i++){
        for(int j=0; j<q; j++){
            res[i][j] = 0;

            for(int k=0; k<c; k++){
                res[i][j] += arr[i][k] * brr[k][j];
            }
        }
    }
    printf("\nThe Resultant Matrix is : \n");
    for(int i=0; i<r;i++){
        for(int j=0; j<q;j++){
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }
    return 0;