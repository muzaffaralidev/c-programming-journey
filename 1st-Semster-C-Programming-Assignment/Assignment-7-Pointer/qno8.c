
/*
8. Write a program to swap two numbers by passing their addresses to a user-defined
function.
*/

#include <stdio.h>
void swap(int *a, int *b);

int main()
{
    int x = 15, y = 25;

    swap(&x, &y);

    printf("After Swapping:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);

    return 0;
}


void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}
