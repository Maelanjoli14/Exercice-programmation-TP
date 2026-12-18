
#include <unistd.h>

void ft_triangle_v2(int number)
{
    int line;
    int digit;
    char c;

    line = 0;
    while (line <= number)
    {
        digit = 0;
        while (digit <= line)
        {
            c = digit + '0';
            write(1, &c, 1);
            digit++;
        }
        write(1, "\n", 1);
        line++;
    }
}
