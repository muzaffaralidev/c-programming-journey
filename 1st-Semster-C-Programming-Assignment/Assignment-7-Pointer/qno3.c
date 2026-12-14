
/*
3. Write a program to change the value of an integer variable using a pointer and display
the updated value.
*/

#include <stdio.h>

int main()
{
    int x = 5;
    int *p;

    p = &x;
    *p = 10;

    printf("Updated value = %d\n", x);

    return 0;
}
