#include<stdio.h>
int main(){

    float arr[10];
    printf("Enter the 10 values:\n");
    for(int i=0; i<10; i++){
        scanf("%f\n",&arr[i]);
    }
    float low = arr[0];
    float high = arr[0];
    for(int i=1; i<10; i++){
        if(arr[i] > high){
            high = arr[i];
        }
        if(arr[i] < low){
            low = arr[i];
        }
    }
    printf("The low value: %.2f\n", low);
    printf("The high value is: %.2f\n", high);
    float sum = 0;
    for(int i=0; i<10; i++){
        sum = sum + arr[i];
    }
    float avg = sum/10;
    printf("The sum value is: %.2f\n", sum);
    printf("The average value is %.2f", avg);
    return 0;
}
