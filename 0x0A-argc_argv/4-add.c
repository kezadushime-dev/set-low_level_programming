#include "main.h"

/**
 * is_positive_digits - checks if a string is non-empty and all digits
 * @s: input string
 *
 * Return: 1 if valid digits only, 0 otherwise
 */
static int is_positive_digits(char *s)
{
	int i = 0;

	if (s[0] == '\0')
		return (0);

	while (s[i] != '\0')
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}

	return (1);
}

/**
 * str_to_uint - converts a digit string to an integer
 * @s: input digit string
 *
 * Return: integer value
 */
static int str_to_uint(char *s)
{
	int i = 0, val = 0;

	while (s[i] != '\0')
	{
		val = val * 10 + (s[i] - '0');
		i++;
	}

	return (val);
}

/**
 * print_sum - prints a non-negative integer using _putchar
 * @n: number to print
 */
static void print_sum(unsigned int n)
{
	if (n / 10 > 0)
		print_sum(n / 10);
	_putchar((n % 10) + '0');
}

/**
 * print_error - prints Error followed by a newline
 */
static void print_error(void)
{
	char *msg = "Error\n";
	int i = 0;

	while (msg[i] != '\0')
	{
		_putchar(msg[i]);
		i++;
	}
}

/**
 * main - adds positive numbers passed as arguments
 * @argc: argument count
 * @argv: argument vector
 *
 * Return: 0 on success, 1 if any argument has non-digit characters
 */
int main(int argc, char *argv[])
{
	int i = 1;
	unsigned int sum = 0;

	if (argc == 1)
	{
		_putchar('0');
		_putchar('\n');
		return (0);
	}

	while (i < argc)
	{
		if (!is_positive_digits(argv[i]))
		{
			print_error();
			return (1);
		}
		sum += (unsigned int)str_to_uint(argv[i]);
		i++;
	}

	print_sum(sum);
	_putchar('\n');

	return (0);
}
