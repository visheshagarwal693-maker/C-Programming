#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr[7] = {12,21,32,45,54,67,76};
    int x = 21;
    int idx = -1;
    bool flag = false;//element is not present
    for(int i=0; i<=6; i++){
        if(arr[i] == x){
            flag = true;
            idx = i;
            break;
        }
    }
    if(flag==false){
        printf("%d not present ", x);
    }
    else{
        printf("%d is present at index %d ", x,idx);
    }
    return 0;
}