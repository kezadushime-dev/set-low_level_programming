#include "main.h"

/**
 * _check_divisor - recursively checks if n has any divisor starting at d
 * @n: number being tested
 * @d: current divisor candidate
 *
 * Return: 1 if prime, 0 if composite
 */
int _check_divisor(int n, int d)
{
	if (n % d == 0)
	{
		return (0);
	}
	if (d > n / d)
	{
		return (1);
	}
	return (_check_divisor(n, d + 2));
}

/**
 * is_prime_number - checks whether an integer is a prime number
 * @n: integer to check
 *
 * Return: 1 if n is prime, otherwise 0
 */
int is_prime_number(int n)
{
	if (n <= 1)
	{
		return (0);
	}
	if (n == 2)
	{
		return (1);
	}
	if (n % 2 == 0)
	{
		return (0);
	}
	return (_check_divisor(n, 3));
}
