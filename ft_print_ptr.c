#include "ft_printf.h"

// static int ft_countptr(unsigned long ptr)
// {
//   int len;

//   len = 0;
//   while (ptr != 0)
//   {
//     len++;
//     ptr /= 16;
//   }
//   return (len);
// }

// int ft_printptr(unsigned long ptr)
// {
//   if (ptr >= 16)
//   {
//     ft_printptr(ptr / 16);
//     ft_printptr(ptr % 16);
//   }
//   else 
//   {
//     if (ptr <= 9)
//       ft_putchar(ptr + 48);
//     else
//       ft_putchar(ptr - 10 + 'a');
//   }
//   return (ft_countptr(ptr));
// }

int ft_printptr(unsigned long long n)
{
  char *hex = "0123456789abcdef";
  int len = 0;

  if (n >= 16)
      len += ft_printptr(n / 16);
  len += write(1, &hex[n % 16], 1);
  return len;
}


int ft_putpointer(void* ptr)
{
  int len;

  len = 0;
  if (ptr == 0)
  {
    len += write(1, "(nil)", 5);
    return (len);
  }
  len = write(1, "0x", 2);
  len += ft_printptr((unsigned long)ptr);
  return (len);
}
