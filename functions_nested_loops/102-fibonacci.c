#include <stdio.h>

/**
 * main - prints the first 50 Fibonacci numbers, starting with 1 and 2,
 * followed by a new line
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int count;
	unsigned long fib1 = 1;
	unsigned long fib2 = 2;
	unsigned long next;

	printf("%lu, %lu", fib1, fib2);
	for (count = 3; count <= 50; count++)
	{
		next = fib1 + fib2;
		printf(", %lu", next);
		fib1 = fib2;
		fib2 = next;
	}
	printf("\n");

	return (0);
}
