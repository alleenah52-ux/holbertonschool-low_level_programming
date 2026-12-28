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
	unsigned long f1_h, f1_t, f2_h, f2_t, h, t;
	unsigned long scale = 1000000000UL;

	printf("%lu, %lu", f1, f2);
	for (count = 3; count <= 91; count++)
	{
		next = f1 + f2;
		printf(", %lu", next);
		f1 = f2;
		f2 = next;
	}

	f1_h = f1 / scale;
	f1_t = f1 % scale;
	f2_h = f2 / scale;
	f2_t = f2 % scale;

	for (; count <= 98; count++)
	{
		t = f1_t + f2_t;
		h = f1_h + f2_h + (t / scale);
		t %= scale;
		printf(", %lu%09lu", h, t);
		f1_h = f2_h;
		f1_t = f2_t;
		f2_h = h;
		f2_t = t;
	}
	printf("\n");

	return (0);
}
