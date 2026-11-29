#include <stdio.h>
#include <string.h>
// 8. Write a program to find the last occurrence of a character in a string.

void main(void){
    char s1[20];
    
    strcpy(s1,"Muzaffar");
 

    char *com = strrchr(s1,'a');

    printf("%s",com);
   
    
}
