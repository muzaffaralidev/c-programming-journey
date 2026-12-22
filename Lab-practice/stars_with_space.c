#include <stdio.h>

int main(void)
{
    int a, b, c, start, end;

    printf("Enter start num: ");
    scanf("%d", &start);

    printf("Enter end num: ");
    scanf("%d", &end);

    for(a = start; a <= end; a++)
    {
        for(c = 1; c <= end-a; c++)
        {
            printf(" ");
        }

        for(b = 1; b <= a-start+1; b++)
        {
            printf("%d ", a);
        }

        printf("\n");
    }

    return 0;
}