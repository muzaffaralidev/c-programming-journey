
/*
9. Write a program to calculate the factorial of a number using a function and pointers.
*/

#include <stdio.h>
void factorial(int n, int *result);

int main()
{
    int n, fact;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Factorial is not possible");
    }
    else
    {
        factorial(n, &fact);

        printf("Factorial = %d\n", fact);
    }

    return 0;
}


void factorial(int n, int *result)
{
    int i;

    *result = 1;

    for(i = 1; i <= n; i++)
    {
        *result = *result * i;
    }
}
