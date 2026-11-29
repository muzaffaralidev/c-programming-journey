#include <stdio.h>
#include <string.h>
// . Write a C program to find the first occurrence of a character in a string. Display the position (index) and the remaining substring.


void main(void){
    char s1[20];
    
    strcpy(s1,"Muzaffar");
 

    char *com = strchr(s1,'a');

    printf("%s",com);
   
    
}
