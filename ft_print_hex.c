#include "ft_printf.h"

int ft_gethexlen(unsigned int num)
{
  int len;

  len = 0;
  while (num != 0)
  {
    num /= 16;
    len++;
  }
  return (len);
}

void  ft_printhex(unsigned int num, const char outputfmt)
{
  if (num >= 16)
  {
    ft_printhex(num / 16, outputfmt);
    ft_printhex(num % 16, outputfmt);
  }
  else 
  {
    if (num <= 9)
      ft_putchar(num + '0');
    else
    {
      if (outputfmt == 'x')
        ft_putchar(num - 10 + 'a');
      if (outputfmt == 'X')
        ft_putchar(num - 10 + 'A');
    }
  }
}

int ft_puthex(unsigned int num, const char type)
{
  if (num == 0)
    return (write(1, "0", 1));
  else
    ft_printhex(num, type);
  return (ft_gethexlen(num));
}