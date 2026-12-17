
/*
1. Write a program to declare an integer variable, store its address in a pointer, and display
the variable's value and its address stored in the pointer.
*/
 
#include <stdio.h>

int main()
{
    int x = 10;
    int *p = &x;

    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", (void *)p);

    return 0;
}
