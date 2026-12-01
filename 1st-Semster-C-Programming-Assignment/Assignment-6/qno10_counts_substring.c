#include <stdio.h>
#include <string.h>

// 10. Write a program that counts how many times a given substring appears in a string

void main(void){
    char s1[20];
    char s2[20];
    int count;

    count = 0;

    strcpy(s1,"i love programming");
    strcpy(s2,"pro");
 

    char *com = strstr(s1,s2);
  
    
    while(com != NULL){
        count++;
            // current position + 3 than again search but this time 3 steps agy kr k seach kro
        com = strstr(com + strlen(s2),s2);

    }
    // Display total occurrences
    printf("Substring appears %d times ", count);
    
}
