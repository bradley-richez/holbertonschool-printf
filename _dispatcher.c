#include <unistd.h>
#include <stdarg.h>
#include <stdlib.h>
#include "main.h"

/**
 *
 */
int (*dispatcher(char s))(va_list, int)
{
	dispatcher_t list[] = {
	{'c', case_c},
	{'s', case_str},
	{'%', case_per},
	{'d', case_int},
	{'i', case_int},
	{'\0', NULL}
	};
	int i = 0;

	while (list[i].flag != '\0')
	{
		if (s == list[i].flag)
		{
			return(list[i].handler);
		}
		i++;
	}
	return (NULL);
}
