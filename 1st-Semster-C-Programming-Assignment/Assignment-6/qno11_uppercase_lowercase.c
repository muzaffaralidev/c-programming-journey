#include <stdio.h>
#include <string.h>
#include <ctype.h>

// 11. Write a C program to convert a string to uppercase and lowercase.

void main(void){
    char s1[20];
    char upper[20];
    char lower[20];
    int i;

    printf("Enter Input: ");
    scanf("%s",&s1);

    for(i = 0; s1[i] != '\0'; i++){
        upper[i] = toupper(s1[i]);
        lower[i] = tolower(s1[i]);
    }

    // Add null character at the end
    upper[i] = '\0';
    lower[i] = '\0';

    printf("UpperCase: %s\n",upper);
    printf("LowerCase: %s",lower);
}
