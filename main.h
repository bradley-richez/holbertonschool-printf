#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>

/* structs */
/**
 *
 */
typedef struct dispatcher 
{
	char flag;
	int (*handler)(va_list, int);
} dispatcher_t;

/* prototypes */
/* _printf.c */

int _printf(const char *format, ...);

/* dispatcher.c */

int (*dispatcher(char s))(va_list, int);

/* handler.c */

int case_c(va_list args, int sum);

int case_str(va_list args, int sum);

int case_per(va_list args, int sum);

int case_int(va_list args, int sum);

/* support_functions.c */

int _strlen(char *s);

char *_itoa(int num, int len);

void _rev_string(char *s);

int itoa_len(int num);

#endif
