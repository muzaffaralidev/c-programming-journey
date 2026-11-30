#include <stdio.h>
#include <string.h>
// 7. Write a C program to find the first occurrence of a character in a string. Display the position (index) and the remaining substring.

void main(void){
    char s1[20];
    int index;

    strcpy(s1,"kalwar");
 

    char *com = strchr(s1,'a');

    if(com != NULL){
        index = com - s1;

        printf("Index : %d\n",index);
        printf("Remaing :%s ",com);
    }
    
}
