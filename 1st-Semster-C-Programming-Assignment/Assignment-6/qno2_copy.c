#include <stdio.h>
#include <string.h>

//Q2. Write a C program to copy one string into another and then display both strings. 

void main(void){
    char s1[20];
    char s2[20];

    printf("Enter some data : ");
    gets(s2);

    strcpy(s1,s2);

    printf("string 1 %s\n",s1);
    printf("string 2 %s\n",s2);
}