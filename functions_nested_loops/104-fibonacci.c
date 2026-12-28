#include <stdio.h>

/**
 * main - finds and prints the first 98 Fibonacci numbers,
 * starting with 1 and 2, followed by a new line
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int count;
	unsigned long f1 = 1, f2 = 2, next;
	unsigned long f1_head = 0, f1_tail = 0;
	unsigned long f2_head = 0, f2_tail = 0;
	unsigned long next_head, next_tail;
	unsigned long scale = 1000000000UL;

	printf("%lu, %lu", f1, f2);
	for (count = 3; count <= 98; count++)
	{
		if (f2_head == 0 && (f1 + f2) < scale)
		{
			next = f1 + f2;
			printf(", %lu", next);
			f1 = f2;
			f2 = next;
			if (count == 91)
			{
				f1_head = f1 / scale;
				f1_tail = f1 % scale;
				f2_head = f2 / scale;
				f2_tail = f2 % scale;
			}
		}
		else
		{
			next_tail = f1_tail + f2_tail;
			next_head = f1_head + f2_head + (next_tail / scale);
			next_tail %= scale;

			printf(", %lu%09lu", next_head, next_tail);

			f1_head = f2_head;
			f1_tail = f2_tail;
			f2_head = next_head;
			f2_tail = next_tail;
		}
	}
	printf("\n");

	return (0);
}
