#include <stdio.h>
#include <string.h>

//5. Write a program that reads 5 strings and finds the lexicographically smallest and largest string.

void main(void){
    char s1[20];
    char s2[20];
    char s3[20];
    char s4[20];
    char s5[20];
    char largest[50];
    char smallest[50];
   
    printf("Enter First Name: ");
    gets(s1);

    printf("Enter Last Name: ");
    gets(s2);

    printf("Enter caste: ");
    gets(s3);

    printf("Enter Department Name: ");
    gets(s4);

    printf("Enter Subject Name: ");
    gets(s5);

   strcpy(smallest,s1);
   strcpy(largest,s1);

   if(strcmp(s2,smallest) < 0){
    strcpy(smallest,s2);
   }
   if(strcmp(s2,largest) > 0){
    strcpy(largest,s2);
   }
   if(strcmp(s3,smallest) < 0){
    strcpy(smallest,s3);
   }
   if(strcmp(s3,largest) > 0){
    strcpy(largest,s3);
   }
   if(strcmp(s4,smallest) < 0){
    strcpy(smallest,s4);
   }
   if(strcmp(s4,largest) > 0){
    strcpy(largest,s4);
   }
   if(strcmp(s5,smallest) < 0){
    strcpy(smallest,s5);
   }
   if(strcmp(s5,largest) > 0){
    strcpy(largest,s5);
   }
   
   printf("Smallest String = %s\n",smallest);
   printf("Largest String = %s",largest);
   
    
}
