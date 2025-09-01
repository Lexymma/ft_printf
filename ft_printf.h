#ifndef FT_PRINTF_H
#define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <limits.h>
# include "../libft/libft.h"

int   ft_printf(const char *inputfmt, ...);
int   ft_putchar(char c);
int   ft_putstr(char *str);
int   ft_putnumber(int n);
// int   ft_putpointer(unsigned long ptr);
int   ft_putpointer(void *);
int   ft_putunsigned(unsigned int n);
int   ft_puthex(unsigned int num, const char type);

#endif 