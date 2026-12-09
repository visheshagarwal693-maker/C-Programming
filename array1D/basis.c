#include<stdio.h>
int main(){
    int arr[5];// 5 dabba created
     /*arr[4] = 100;
    arr[1] = 1; //{2,1,6,8,100}
    printf("%d\n", arr[2]);
    printf("%d\n", arr[0]);
    printf("%d\n", arr[3]);
    printf("%d\n", arr[4]);
    printf("%d\n", arr[1]);
    arr[50];
    printf("%d\n", arr[50]);*/
    /*float a[3] ={3.4, 5.7, 8.9};
    printf("%.2f", a[0]);*/
    for(int i = 0; i<=4; i++){
        printf("Enter element no. %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    for(int i= 0; i<5; i++){
        printf("%d ", arr[i]);
    }
    
    return 0;
}
