#include <stdio.h>
#include <string.h>

// 14. Write a C program that reads a full name (e.g., "John Michael Smith") and prints it in the format "Smith, J. M." using string functions.
void main(void){
    char name[100];

    strcpy(name,"John Michael Smith");

    char *first = strtok(name," ");
    char *middle = strtok(NULL," ");
    char *last = strtok(NULL," ");

  printf("%s, %c. %c.", last, first[0], middle[0]);
   
    
}
