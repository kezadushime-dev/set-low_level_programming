#include "main.h"

/**
 * print_number - prints an unsigned integer using _putchar
 * @n: non-negative integer to print
 */
static void print_number(unsigned int n)
{
	if (n / 10 > 0)
		print_number(n / 10);
	_putchar((n % 10) + '0');
}

/**
 * main - prints the number of arguments passed into the program
 * @argc: argument count
 * @argv: argument vector
 *
 * Return: Always 0
 */
int main(int argc, char *argv[])
{
	unsigned int count = argc - 1;

	(void)argv;
	print_number(count);
	_putchar('\n');

	return (0);
}
