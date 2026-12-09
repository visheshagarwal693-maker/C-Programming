#include<stdio.h>
#include<string.h>
int main(){
    // char str[] = "I am the best";
    // //printf("%s",str);
    // puts(str);
    // puts("Hello Everyone");
    char str[40];
    //scanf("%s",str); //College Wallah // only first word is considered
    scanf("%[^\n]s",str); //Prints whole string
    //gets(str);// Prints whole string
    printf("%s ", str); //College
    return 0;
}

// There are entire three methods to scanf
//1. scanf("%[^\n]s",str)
//2. scanf("%s",str);
//3.gets(str)