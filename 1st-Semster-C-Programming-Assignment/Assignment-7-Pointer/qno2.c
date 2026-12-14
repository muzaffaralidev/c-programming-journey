
/*
2. Write a program to access and display the value of an integer variable using a pointer
instead of directly accessing the variable.
*/

#include <stdio.h>

int main()
{
    int x = 25;
    int *p = &x;

    printf("Value of x = %d\n", *p);

    return 0;
}
