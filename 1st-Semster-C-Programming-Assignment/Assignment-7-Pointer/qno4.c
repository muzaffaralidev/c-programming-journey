
/*
4. Write a program to swap two integer numbers using pointers.
*/

#include <stdio.h>

int main()
{
    int a = 10, b = 20;
    int *p, *q, temp;

    p = &a;
    q = &b;

    temp = *p;
    *p = *q;
    *q = temp;

    printf("After Swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}
