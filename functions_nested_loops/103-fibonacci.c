#include <stdio.h>

/**
 * main - finds and prints the sum of the even-valued Fibonacci terms
 * not exceeding 4,000,000, followed by a new line
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	unsigned long fib1 = 1;
	unsigned long fib2 = 2;
	unsigned long next;
	unsigned long sum = 0;

	while (fib2 <= 4000000)
	{
		if (fib2 % 2 == 0)
			sum += fib2;
		next = fib1 + fib2;
		fib1 = fib2;
		fib2 = next;
	}
	printf("%lu\n", sum);

	return (0);
}
