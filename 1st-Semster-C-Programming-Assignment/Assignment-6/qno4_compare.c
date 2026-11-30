#include <stdio.h>
#include <string.h>

// 4. Write a C program to compare two strings and print whether they are equal, or which one is lexicographically greater.
void main(void){
    char s1[20];
    char s2[20];
    int compare;


    strcpy(s1,"AAA");
    strcpy(s2,"KKK");

    compare = strcmp(s1,s2);

    if(compare == 0){
        printf("both are equal");
    }else if(compare > 0){
        printf("first String is Greater");
    }else{
        printf("Second String is greater");
    }
    
}