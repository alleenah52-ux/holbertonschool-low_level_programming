#include <stdio.h>

/**
 * main - finds and prints the largest prime factor of 612852475143,
 * followed by a new line
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	unsigned long n = 612852475143UL;
	unsigned long factor = 3;
	unsigned long largest = 0;

	while (n % 2 == 0)
	{
		largest = 2;
		n /= 2;
	}

	while (factor * factor <= n)
	{
		if (n % factor == 0)
		{
			largest = factor;
			n /= factor;
		}
		else
		{
			factor += 2;
		}
	}

	if (n > 2)
		largest = n;

	printf("%lu\n", largest);

	return (0);
}
