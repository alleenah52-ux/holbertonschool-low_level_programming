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
	unsigned long f1 = 1;
	unsigned long f2 = 2;
	unsigned long scale = 1000000000UL;
	unsigned long f1_head = 0;
	unsigned long f1_tail = 0;
	unsigned long f2_head = 0;
	unsigned long f2_tail = 0;
	unsigned long sum_head;
	unsigned long sum_tail;

	printf("%lu, %lu", f1, f2);
	for (count = 3; count <= 98; count++)
	{
		if (f2_head == 0 && (f1 + f2) < scale)
		{
			sum_tail = f1 + f2;
			printf(", %lu", sum_tail);
			f1 = f2;
			f2 = sum_tail;
			if (count == 46)
			{
				f1_head = f1 / scale;
				f1_tail = f1 % scale;
				f2_head = f2 / scale;
				f2_tail = f2 % scale;
			}
		}
		else
		{
			if (f1_head == 0 && f2_head == 0 && f1_tail == 0 && f2_tail == 0)
			{
				f1_head = f1 / scale;
				f1_tail = f1 % scale;
				f2_head = f2 / scale;
				f2_tail = f2 % scale;
			}
			sum_tail = f1_tail + f2_tail;
			sum_head = f1_head + f2_head + (sum_tail / scale);
			sum_tail %= scale;
			printf(", %lu%09lu", sum_head, sum_tail);
			f1_head = f2_head;
			f1_tail = f2_tail;
			f2_head = sum_head;
			f2_tail = sum_tail;
		}
	}
	printf("\n");

	return (0);
}
