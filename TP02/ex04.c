#include <stdio.h>

void ft_print_number_len(int number)
{
	long long value;
	int length;

	value = number;
	if (value < 0)
		value = -value;
	length = 1;
	while (value >= 10)
	{
		value /= 10;
		length++;
	}
	printf("%d", length);
}
