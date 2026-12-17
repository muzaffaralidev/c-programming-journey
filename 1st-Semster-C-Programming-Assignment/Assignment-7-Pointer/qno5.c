
/*
5. Write a program to perform addition, subtraction, multiplication,
   and division of two numbers using pointers.
*/

#include <stdio.h>

int main()
{
    int a = 20, b = 10;
    int *p, *q;

    p = &a;
    q = &b;

    printf("Addition = %d\n", *p + *q);
    printf("Subtraction = %d\n", *p - *q);
    printf("Multiplication = %d\n", *p * *q);
    printf("Division = %d\n", *p / *q);

    return 0;
}
