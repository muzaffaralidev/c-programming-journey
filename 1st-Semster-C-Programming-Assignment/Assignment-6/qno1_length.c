#include <stdio.h>
#include <string.h>

//Q1. Write a C program that reads a string from the user and displays it along with its length using strlen(). 

void main(void){
    char user_data[30];
    int length ;

    printf("Enter some data : ");
    gets(user_data);

    length = strlen(user_data);
    printf("user data is '%s' and  lenght is '%d'",user_data,length);
}