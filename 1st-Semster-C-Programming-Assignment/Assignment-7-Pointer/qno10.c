
/*
10. Write a program to calculate the sum and average of an array using a user-defined
function.
*/

#include <stdio.h>
void calculate(int a[], int n);

int main()
{
    int a[5] = {10, 20, 30, 40, 50};

    calculate(a, 5);

    return 0;
}

void calculate(int a[], int n)
{
    int i, sum = 0;
    float average;

    for(i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    average = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
}