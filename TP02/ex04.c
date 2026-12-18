
#include <stdio.h>

void ft_print_number_len(int number)
{
    long long value;
    int count;

    value = number;
    if (value < 0)
        value = -value;
    count = 1;
    while (value >= 10)
    {
        value = value / 10;
        count++;
    }
    printf("%d\n", count);
}
