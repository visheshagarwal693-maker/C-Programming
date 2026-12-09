#include<stdio.h>
int main(){
    int r,c;
    printf("Enter no of students : ");
    scanf("%d",&r);
    printf("Enter no.of subjects : ");
    scanf("%d",&c);
    if(r<=0 || c<=0){
        printf("Invalid input");
        return 1;
    }
    int arr[r][c];
    printf("Enter the details\n");
    for(int i=0; i<r;i++){
        printf("Student %d:\n" , i+1);
        for(int j=0;j<c;j++){
            printf("Subject %d: ",j+1);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nThe marks are:\n");
    for(int i=0;i<r;i++){
        printf("Student %d: ",i+1);
        for(int j=0; j<c;j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}