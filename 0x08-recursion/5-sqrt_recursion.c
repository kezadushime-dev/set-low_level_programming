#include "main.h"

/**
 * _find_sqrt - recursively searches for the natural square root of n
 * @n: target number
 * @guess: candidate root
 *
 * Return: natural square root, or -1 if none exists
 */
int _find_sqrt(int n, int guess)
{
	if (guess * guess == n)
	{
		return (guess);
	}
	if (guess > n / guess)
	{
		return (-1);
	}
	return (_find_sqrt(n, guess + 1));
}

/**
 * _sqrt_recursion - returns the natural square root of a number
 * @n: target number
 *
 * Return: natural square root of n, or -1 if none exists
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
	{
		return (-1);
	}
	if (n == 0 || n == 1)
	{
		return (n);
	}
	return (_find_sqrt(n, 2));
}
