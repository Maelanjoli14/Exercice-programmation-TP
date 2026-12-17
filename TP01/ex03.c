#include <stdio.h>

int main(void)
{
    int number;

    number = 42;

    while (number <= 1336)
    {
        printf("%d", number);

        if (number < 1336)
        {
            printf(" ");
        }

        number = number + 2;
    }

    return 0;
}
