#include<stdio.h>
#include<string.h>
// int main(){
//     char* str = "Vishesh"; //lenght=8
//     int x = strlen(str);
//     printf("%d",x); //lenght=7
//     return 0;
// }


//inserting
int main(){
    char str[] = "College";
    printf("%s\n", str);
    //2nd index pe 'l'
    for(int i = 6; i>=2; i--){
        str[i+1]  = str[i];
    }
    str[2] = 'k';
    printf("%s", str);
    return 0;
}