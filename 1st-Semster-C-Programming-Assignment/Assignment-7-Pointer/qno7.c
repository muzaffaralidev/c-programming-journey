
/*
7. Write a program that passes a pointer to a function and displays the value of
a variable through that pointer.
*/

#include <stdio.h>
void display(int *p);

void main(void)
{
    int x = 50;

    display(&x);

}

void display(int *p)
{
    printf("Value = %d\n", *p);
}
