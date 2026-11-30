#include <unistd.h>
#include <stdarg.h>
#include <stdlib.h>
#include "main.h"

/**
 *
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
 *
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
 * rev_string - reverse the elements of a string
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
