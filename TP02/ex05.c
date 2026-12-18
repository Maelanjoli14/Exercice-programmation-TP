#include <stdio.h>

void ft_print_even_odd(int start, int end)
{
    int i;
    int has_even;
    int has_odd;

    if (start > end)
        return;

    has_even = 0;
    has_odd = 0;

    i = start;
    while (i <= end)
    {
        if (i % 2 == 0)
        {
            if (has_even == 0)
                printf("Even : ");
            else
                printf(" ");
            printf("%d", i);
            has_even = 1;
        }
        i++;
    }

    if (has_even == 1)
        printf("\n");

    i = start;
    while (i <= end)
    {
        if (i % 2 != 0)
        {
            if (has_odd == 0)
                printf("Odd : ");
            else
                printf(" ");
            printf("%d", i);
            has_odd = 1;
        }
        i++;
    }

    if (has_odd == 1)
        printf("\n");
}