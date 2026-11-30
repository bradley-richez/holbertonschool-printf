#include <unistd.h>
#include <stdarg.h>
#include <stdlib.h>
#include "main.h"

/**
 *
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
 *
 */
int case_str(va_list args, int sum)
{
	char *str;
	int len;

	str = va_arg(args, char *);
	len = _strlen(str);
	write(1, str, len);
	sum += len;
	return (sum);
}

/**
 *
 */
int case_per(va_list args, int sum)
{
	write(1, "%", 1);
	sum++;
	return (sum);
}

/**
 *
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
