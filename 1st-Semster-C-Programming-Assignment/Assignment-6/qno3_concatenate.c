#include <stdio.h>
#include <string.h>

// 3. Write a program to concatenate two strings and display the result. Then append only the first 5 characters of the second string.

void main(void){
    char s1[20];
    char s2[20];

    
    strcpy(s1,"Muzaffar Ali");
    strcpy(s2," Kalwar");

    
    strcat(s1,s2);
    printf("%s\n",s1);

    strcpy(s1,"Muzaffar Ali");
    strncat(s1,s2,5);
    printf("%s",s1);
}