#include <unistd.h>
#include <stdarg.h>
#include <stdlib.h>
#include "main.h"

/**
 *
 */
int _printf(const char *format, ...)
{
	va_list args;
	dispatcher_t flag;
	int printsum = 0;
	int i;

	if (format == NULL)
	{
		write(1,"\n",1);
		printsum++;
		return (printsum);
	}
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
				write(1, "*** Unknown flag ***", 20);
				printsum += 20;
				i++;
			}
		}
		else
		{
			write(1, &format[i], 1);
			printsum++;
		}
	}
	write(1,"\n", 1);
	printsum++;
	va_end(args);
	return (printsum);
}
