#include <string.h>
#include <unistd.h>
#include "main.h"
#include <stdarg.h>


#include <stdio.h>
/**
 *
 */

int _printf(const char *format, ...)
{
  int i = 0;
  va_list args; 
  int text = 0;
  int tmp;

  if (format == NULL)
  {
    return (-1);
  }
  
  va_start(args,format);
  
  while(format[i] != '\0')
  {
    if (format[i] == '%')
    {
      if (format[i + 1] == '\0')
      {
        return(-1);
      }
      if (get_specifier(&format[i + 1]) != NULL)
      {
        text += get_specifier(&format[i + 1])(args);
        i+= 1;
      } else 
      {
        text += write(1,&format[i],1);
        i++;

      }
    }else
    {
      text += write(1,&format[i],1);
      i++;
    }
  }
  va_end(args);
  return (text);
}


/**
 *
 */
int main()
{
	_printf("%c\n", 'G');
  _printf("Bonjour la robe a 10%% de %s et %d couleur de disponble\n","reduction",1);
	return (0);
}
