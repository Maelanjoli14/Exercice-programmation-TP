
#include <unistd.h>

void ft_triangle(int number)
{
    int line;
    int star;

    line = 1;
    while (line <= number)
    {
        star = 1;
        while (star <= line)
        {
            write(1, "*", 1);
            star++;
        }
        write(1, "\n", 1);
        line++;
    }
}
