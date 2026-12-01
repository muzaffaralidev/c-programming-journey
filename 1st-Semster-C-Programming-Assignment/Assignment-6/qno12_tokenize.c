#include <stdio.h>
#include <string.h>


// 12. Write a program to tokenize a sentence into words using strtok() and print each token on a new line.
void main(void){
    char s1[100];
    int i;

   
    strcpy(s1,"my name is muzaffar");

    char *token = strtok(s1," ");
    
    while(token != NULL){
        printf("%s\n",token);
   //             NULL  position remember
        token = strtok(NULL," "); // Ussi string mein jahan se pichli baar ruke thay, wahan se next word find karo.
        i++;
    }

}
