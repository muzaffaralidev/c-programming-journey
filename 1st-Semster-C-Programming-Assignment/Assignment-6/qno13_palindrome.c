#include <stdio.h>
#include <string.h>

// 13. Write a C program to check whether a given string is a palindrome.

void main(void){
    char s1[100];
    int len,i,isPalindrome;
    isPalindrome = 1;

    printf("Enter Word: ");
    scanf("%s",&s1);

    len = strlen(s1);
          //  compare first 2 digit with last 2 digit
    for(i = 0; i < len / 2; i++) {
        if(s1[i] != s1[len - 1 - i]) { // 0 == 4   1==3
            isPalindrome = 0;
            break;
        }
    }

    if(isPalindrome == 1) {
        printf("Palindrome");
    }
    else {
        printf("Not Palindrome");
    }
    
}
