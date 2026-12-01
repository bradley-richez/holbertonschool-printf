#include <unistd.h>
#include <stdarg.h>
#include <stdlib.h>
#include "main.h"

/**
 * _strlen - counts the elements of a string
 * @s: a string we want to count the elements of
 *
 * Return: Returns strilen the value
 * containing the counted string elements
 */
int _strlen(char *s)
{
	int i;
	int strilen = 0;

	for (i = 0; s[i] != '\0'; i++)
	{
		strilen++;
	}
	return (strilen);
}

/**
 * _itoa - turns an int into a string
 * @num: the int we want as a string
 * @len: the number of characters we need space for
 *
 * Return: Returns the given value as a string type
 */
char *_itoa(int num, int len)
{
	char *itoanum;
	int i = 0;
	int temp = num;

	itoanum = malloc(sizeof(char) * (len + 1));
	if (itoanum == NULL)
		return (NULL);
	if (num == 0)
	{
		itoanum[i] = '0';
		i++;
	}
	while (num != 0)
	{
		if (num < 0)
			itoanum[i] = ((num % 10) * -1) + 48;
		else
			itoanum[i] = (num % 10) + 48;
		num = num / 10;
		i++;
	}
	if (temp < 0)
	{
		itoanum[i] = '-';
		i++;
	}
	itoanum[i] = '\0';
	_rev_string(itoanum);
	return (itoanum);
}

/**
 * _rev_string - reverse the elements of a string
 * @s: string to reverse
 */
void _rev_string(char *s)
{
	int len = _strlen(s);
	char temp;
	int i;

	for (i = 0; i <= ((len - 1) / 2); i++)
	{
		temp = s[i];
		s[i] = s[(len - 1) - i];
		s[(len - 1) - i] = temp;
	}
}

/**
 * itoa_len - detemines the lenght of an int
 * @num: the int we determine the len of
 *
 * Return: Returns the lenght
 */
int itoa_len(int num)
{
	int len = 0;
	int temp = num;

	while (num != 0)
	{
		num = num / 10;
		len++;
	}
	if (temp < 0)
		len++;
	if (temp == 0)
		len = 1;
	return (len);
}

/**
 * null_flag - searchs for a null flag error in the parametters
 * @format: the string we search in
 *
 * Return: Returns 0 if no null flags are found 1 otherwise
 */
int null_flag(const char *format)
{
	int i;

	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] == '%' && format[i + 1] == '\0')
		{
			if (i > 0 && format[i - 1] != '%')
			{
				return (1);
			}
			else if (i == 0)
			{
				return (1);
			}
		}
	}
	return (0);
}
