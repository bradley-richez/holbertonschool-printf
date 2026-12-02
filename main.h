#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>

/* structs */
/**
 * struct dispatcher - struct containing a flag and it's associated function
 * @flag: the character representing ouf function in the string
 * @handler: a pointer to the matching function
 *
 * Description: struct made to connect a given flag
 * to it's designated function.
 */
typedef struct dispatcher
{
	char flag;
	int (*handler)(va_list, int);
} dispatcher_t;

/* prototypes */
/* _printf.c */

int _printf(const char *format, ...);

/* _dispatcher.c */

int (*dispatcher(char s))(va_list, int);

/* _handler.c */

int case_c(va_list args, int sum);

int case_str(va_list args, int sum);

int case_per(va_list args, int sum);

int case_int(va_list args, int sum);

/* _support_functions.c */

int _strlen(char *s);

char *_itoa(int num, int len);

void _rev_string(char *s);

int itoa_len(int num);

int null_flag(const char *format);

#endif
