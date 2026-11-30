#include <stdio.h>
#include <string.h>

// 6. Write a program to compare the first n characters of two strings

void main(void){
    char s1[20];
    char s2[20];
    int com;

    strcpy(s1,"AKAB");
    strcpy(s2,"AAAA");

    com = strncmp(s1,s2,3);

    printf("%d",com);
   
    
}
