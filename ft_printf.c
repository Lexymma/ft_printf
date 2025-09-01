#include "ft_printf.h"


int ft_print_arg(va_list *args, const char inputfmt)
{
  if (inputfmt == 'c')
    return (ft_putchar(va_arg(*args, int)));
  else if (inputfmt == 's')
    return (ft_putstr(va_arg(*args, char*)));
  else if(inputfmt == 'p')
    return (ft_putpointer(va_arg(*args, void *)));
  else if (inputfmt == 'd' || inputfmt == 'i')
    return (ft_putnumber(va_arg(*args, int)));
  else if (inputfmt == 'u')
    return (ft_putunsigned(va_arg(*args, unsigned int)));
  else if (inputfmt == 'x' || inputfmt == 'X')
    return (ft_puthex(va_arg(*args, unsigned int), inputfmt));
  else if (inputfmt == '%')
    return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *inputfmt, ...)
{
	va_list		args;
	size_t		i;
	int			len;

	if (!inputfmt)
		return (-1);
	i = 0;
	len = 0;
	va_start(args, inputfmt);
	while (inputfmt[i])
	{
		if (inputfmt[i] == '%')
		{
			len += ft_print_arg(&args, inputfmt[i + 1]);
			i++;
		}
		else
			len += ft_putchar(inputfmt[i]);
		i++;
	}
	va_end(args);
	return (len);
}