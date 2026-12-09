#include<stdio.h>
#include<string.h>
int main(){
    //char str [] = "College Wallah";
    // //char* ptr = &str[0];
    // char* ptr = str; //ptr now points to str
    // int i = 0;
    // // while(str[i]!='\0'){
    // //     printf("%c",str[i]);
    // //     i++;
    // // }
    // // printf("%p\n",&str[0]);
    // // printf("%p",str);
    // while(*ptr!='\0'){
    //     printf("%c",*ptr);
    //     ptr++;
    //     i++;
    // }


    // str[0] = 'D';
    // printf("%s",str);

    // char* ptr = "College Wallah";
    // //printf("%s", ptr); //College Wallah
    // //printf("%s", *ptr); //Prints nothing 
    // printf("%c", ptr); //prints only C

    //Pointers
    // char* ptr = "College Wallah";
    // ptr[0] = 'D';
    // printf("%s", ptr); //error(bus error) prints nothing
    // //It is actually a read only behaviour

    // char* ptr = "College Wallah";
    // ptr = "Physics Wallah";
    // printf("%s",ptr); //Physics Wallah

    // char str[] = "College Wallah";
    // char*  ptr = str;
    // ptr = "Physics Wallah";
    // printf("%s",str); //College Wallah

    char str[] = "College Wallah";
    char* p = str;
    *p = 'P';
    printf("%s",str); //Pollege Wallah              
    return 0;
}