#include<stdio.h>
int main(){
    //char arr[29] = "Hello I am Vishesh\0";
    char arr1[] = {'H','e','l','l','o'};//size = 5
    int i=0;
    while(arr1[i]!='\0'){
        printf("%c",arr1[i]);
        i++;
    }
    // int i=0;
    // while(arr[i]!='\0'){
    //     printf("%c",arr[i]);
    //     i++;
    // }
    return 0;
}