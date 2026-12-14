#include "main.h"

/**
 * parse_int - converts a string to an integer
 * @s: input string
 *
 * Return: integer value
 */
static int parse_int(char *s)
{
	int i = 0, sign = 1, res = 0;

	if (s[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (s[i] == '+')
	{
		i++;
	}

	while (s[i] >= '0' && s[i] <= '9')
	{
		res = res * 10 - (s[i] - '0');
		i++;
	}

	if (sign == 1)
		return (-res);
	return (res);
}

/**
 * print_uint - prints an unsigned integer using _putchar
 * @n: unsigned integer to print
 */
static void print_uint(unsigned int n)
{
	if (n / 10 > 0)
		print_uint(n / 10);
	_putchar((n % 10) + '0');
}

/**
 * print_int - prints a signed integer using _putchar
 * @n: integer to print
 */
static void print_int(int n)
{
	unsigned int num;

	if (n < 0)
	{
		_putchar('-');
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
	{
		num = (unsigned int)n;
	}

	print_uint(num);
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
 * main - multiplies two numbers passed as arguments
 * @argc: argument count
 * @argv: argument vector
 *
 * Return: 0 on success, 1 if argument count is not 2
 */
int main(int argc, char *argv[])
{
	int a, b, prod;

	if (argc != 3)
	{
		print_error();
		return (1);
	}

	a = parse_int(argv[1]);
	b = parse_int(argv[2]);
	prod = a * b;

	print_int(prod);
	_putchar('\n');

	return (0);
}
