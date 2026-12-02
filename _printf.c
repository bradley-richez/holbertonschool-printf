#include <unistd.h>
#include <stdarg.h>
#include <stdlib.h>
#include "main.h"

/**
 * _printf - prints the string passed as parametter
 * can also print variables using flags
 * @format: string given as a parametter
 * @...: variadic function indicator
 *
 * Return: Returns the number of printed characters
 */
int _printf(const char *format, ...)
{
	va_list args;
	dispatcher_t flag;
	int printsum = 0;
	int i;
	int nullflag;

	if (format == NULL)
        return (-1);
	nullflag = null_flag(format);
	if (nullflag == 1)
		return (-1);
	va_start(args, format);
	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] == '%')
		{
			flag.flag = format[i + 1];
			flag.handler = dispatcher(flag.flag);
            if (flag.handler != NULL)
            {
				printsum = flag.handler(args, printsum);
				i++;
            }
			else
			{
				write(1, &format[i], 1);
				printsum++;
			}
		}
		else
		{
			write(1, &format[i], 1);
			printsum++;
		}
	}
	va_end(args);
	return (printsum);
}
