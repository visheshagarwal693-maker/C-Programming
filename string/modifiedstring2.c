#include<stdio.h>
int main(){
    char str[20] = "CollegeWallah";
    str[1] = 98;
    int i = 0;
    while(str[i]!=0){
        printf("%c",i[str]); //CbllegeWallah
        //printf("%c", *(str+i));//CbllegeWallah
        //printf("%c", *(str+i));//CbllegeWallah
        //printf("%c", str[i]);\\CbllegeWallah
        i++;
    }
    return 0;
}