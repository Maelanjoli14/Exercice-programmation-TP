
#include <stdio.h>

int main(void)
{
    int number;

    number = 42;

    while (number <= 1337)
    {
        printf("%d ", number);
        number = number + 2;
    }

    return 0;
}
