
/*
6. Write a program to input 5 integers into an array and display all elements using
pointer notation.
*/

#include <stdio.h>

int main()
{
    int a[5];
    int *p;
    int i;

    p = a;

    printf("Enter 5 integers:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", p + i);
    }

    printf("Array elements are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\n", *(p + i));
    }

    return 0;
}
