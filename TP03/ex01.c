
#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end)
{
    int number;
    int first;

    first = 1;
    if (start <= end)
    {
        number = start;
        while (number <= end)
        {
            if (number % 2 == 0)
            {
                if (first == 0)
                    printf(" ");
                printf("%d", number);
                first = 0;
            }
            number++;
        }
    }
    else
    {
        number = start;
        while (number >= end)
        {
            if (number % 2 == 0)
            {
                if (first == 0)
                    printf(" ");
                printf("%d", number);
                first = 0;
            }
            number--;
        }
    }
    if (first == 0)
        printf("\n");
}
