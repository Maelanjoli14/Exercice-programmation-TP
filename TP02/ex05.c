#include <stdio.h>

void ft_print_even_odd(int start, int end)
{
	int number;
	int found;

	if (start > end)
		return ;
	found = 0;
	number = start;
	while (1)
	{
		if (number % 2 == 0)
			found = 1;
		if (number == end)
			break ;
		number++;
	}
	if (found)
	{
		printf("Even : ");
		number = start;
		while (1)
		{
			if (number % 2 == 0)
				printf("%d", number);
			if (number == end)
				break ;
			number++;
		}
		printf("\n");
	}
	found = 0;
	number = start;
	while (1)
	{
		if (number % 2 != 0)
			found = 1;
		if (number == end)
			break ;
		number++;
	}
	if (found)
	{
		printf("Odd : ");
		number = start;
		while (1)
		{
			if (number % 2 != 0)
				printf("%d", number);
			if (number == end)
				break ;
			number++;
		}
		printf("\n");
	}
}
