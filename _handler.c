#include <unistd.h>
#include <stdarg.h>
#include <stdlib.h>
#include "main.h"

/**
 * case_c - Handles case flag c in our printf
 * @args: list of arguments given as parametters
 * @sum: sum of printed characters before the call
 *
 * Return: Returns the sum of printed characters after the call
 */
int case_c(va_list args, int sum)
{
	char letter;

	letter = va_arg(args, int);
	write(1, &letter, 1);
	sum++;
	return (sum);
}

/**
 * case_str - Handles case flag c in our printf
 * @args: list of arguments given as parametters
 * @sum: sum of printed characters before the call
 *
 * Return: Returns the sum of printed characters after the call
 */
int case_str(va_list args, int sum)
{
	char *str;
	int len;

	str = va_arg(args, char *);
    if (str == NULL)
    {
        write(1, "(null)", 6);
        sum += 6;
        return (sum);
    }
	len = _strlen(str);
	write(1, str, len);
	sum += len;
	return (sum);
}

/**
 * case_per - Handles case flag c in our printf
 * @args: list of arguments given as parametters
 * @sum: sum of printed characters before the call
 *
 * Return: Returns the sum of printed characters after the call
 */
int case_per(va_list args __attribute__((unused)), int sum)
{
	write(1, "%", 1);
	sum++;
	return (sum);
}

/**
 * case_int - Handles case flag c in our printf
 * @args: list of arguments given as parametters
 * @sum: sum of printed characters before the call
 *
 * Return: Returns the sum of printed characters after the call
 */
int case_int(va_list args, int sum)
{
	int num;
	int len;
	char *str;

	num = va_arg(args, int);
	len = itoa_len(num);
	str = _itoa(num, len);
	if (str == NULL)
	{
		write(1, "Error, memory allocation failed.", 32);
		sum += 32;
		return (sum);
	}
	write(1, str, len);
	free(str);
	sum += len;
	return (sum);
}
