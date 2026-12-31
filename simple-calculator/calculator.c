#include <stdio.h>

static void clear_stdin(void)
{
	int ch;

	do {
		ch = getchar();
	} while (ch != '\n' && ch != EOF);
}

static int read_double(const char *prompt, double *out)
{
	int status;

	for (;;)
	{
		printf("%s", prompt);
		status = scanf("%lf", out);
		if (status == 1)
			return (0);
		if (status == EOF)
			return (1);
		clear_stdin();
		printf("Invalid number\n");
	}
}

int main(void)
{
	int choice, status;
	double a, b;

	do {
		printf("Simple Calculator\n1) Add\n2) Subtract\n3) Multiply\n4) Divide\n0) Quit\nChoice: ");
		status = scanf("%d", &choice);
		if (status == EOF)
			return (1);
		if (status != 1)
		{
			clear_stdin();
			printf("Invalid choice\n");
			continue;
		}
		if (choice == 1)
		{
			if (read_double("A: ", &a) != 0 || read_double("B: ", &b) != 0)
				return (1);
			printf("Result: %g\n", a + b);
		}
		else if (choice == 2)
		{
			if (read_double("A: ", &a) != 0 || read_double("B: ", &b) != 0)
				return (1);
			printf("Result: %g\n", a - b);
		}
		else if (choice == 3)
		{
			if (read_double("A: ", &a) != 0 || read_double("B: ", &b) != 0)
				return (1);
			printf("Result: %g\n", a * b);
		}
		else if (choice == 4)
		{
			if (read_double("A: ", &a) != 0 || read_double("B: ", &b) != 0)
				return (1);
			if (b == 0.0)
				printf("Error: division by zero\n");
			else
				printf("Result: %g\n", a / b);
		}
		else if (choice == 0)
			printf("Bye!\n");
		else
			printf("Invalid choice\n");
	} while (choice != 0);

	return (0);
}
