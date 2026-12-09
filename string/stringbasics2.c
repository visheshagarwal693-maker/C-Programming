#include<stdio.h>
int main(){
    char arr[] = {'H','e','l','l','o'};
    // // for(int i=0;i<5;i++){
    // //     printf("%d ", arr[i]);
    // // }
    // char ch = '\0'; //null character
    // int x = 0;
    // char a = (char)x;
    // printf("%c",a); //a-> '\0'
    // //printf("%d",ch);
    int i = 0;
    while(arr[i]!='\0'){
        printf("%c ",arr[i]);
        i++;
    }
    return 0;
}