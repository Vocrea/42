#include "ft_printf.h"
#include <limits.h>
#include <stdio.h>

int	print_char(int c)
{
	return (write(1, &c, 1));
}

static int	checker(int type, va_list arg)
{
	int len;
	
	if (type == 'c')
		len = print_char(va_arg(arg, int));
	// else if (type == 's')
	// 	len = print_str(va_arg(arg, char *));
	// else if (type == 'p')
	// 	len = print_ptr((long)va_arg(arg, unsigned long), 16);
	// else if (type == 'd')
	// 	len = print_int((long)va_arg(arg, int), 10);
	// else if (type == 'i')
	// 	len = print_int((long)va_arg(arg, int), 10);
	// else if (type == 'u')
	// 	len = print_u((long)va_arg(arg, unsigned int), 10);
	// else if (type == 'x')
	// 	len = print_hexlower((long)va_arg(arg, unsigned int), 16);
	// else if (type == 'X')
	// 	len = print_hexupper((long)va_arg(arg, unsigned int), 16);
	else if (type == '%')
		len = print_char('%');
	else
		len = -1;
	return (len);
}

int	ft_printf(const char *str, ...)
{
	va_list	arg;
	int		len;
	int		count;

	va_start(arg, str);
	len = 0;
	while (*str && len != -1)
	{
		if (*str == '%')
		{
			count = checker(*(++str), arg);
			while (*str && count == -1)
				count = checker(*(++str), arg);
			if (count == -1)
				len = count;
			else
				len += count;
		}
		else
			len += write(1, str, 1);
		str++;
	}
	va_end(arg);
	return (len);
}

int	main(void)
{
	int		len1;
	int		len2;
	// char	c;
	// char	*str;
	// // int		ptr;
	// int		max;
	// int		min;
	// int		hex;



	// testing
	// len1 = ft_printf("%" , 'a');
	// printf("\n%d\n", len1);

	// len2 = printf("%", 'a');
	// printf("\n%d\n", len2);

	
	// // Testing Char //
	// c = 'h';
	// len1 = ft_printf("char: %c\t", c);
	// printf("%d\n", len1);
	// len2 = printf("char: %c\t", c);
	// printf("%d\n\n", len2)9
	// // Testing String //
	// str = "Time to test :D";
	// len1 = ft_printf("string: %s\t", str);
	// printf("%d\n", len1);
	// len2 = printf("string: %s\t", str);
	// printf("%d\n\n", len2);
	// // Testing Pointer //
	// ptr = 55;
	// len1 = ft_printf("Pointer: %p\t", &ptr);
	// printf("%d\n", len1);
	// len2 = printf("pointer: %p\t", &ptr);
	// printf("%d\n\n", len2);
	// // Testing Decimal //
	// max = INT_MAX;
	// len1 = ft_printf("decimal: %d\t", max);
	// printf("%d\n", len1);
	// len2 = printf("decimal: %d\t", max);
	// printf("%d\n\n", len2);
	// min = INT_MIN;
	// len1 = ft_printf("decimal: %d\t", min);
	// printf("%d\n", len1);
	// len2 = printf("decimal: %d\t", min);
	// printf("%d\n\n", len2);
	// // Testing Integer //
	// len1 = ft_printf("integer: %i\t", max);
	// printf("%d\n", len1);
	// len2 = printf("integer: %i\t", max);
	// printf("%d\n\n", len2);
	// len1 = ft_printf("integer: %i\t", min);
	// printf("%d\n", len1);
	// len2 = printf("integer: %i\t", min);
	// printf("%d\n\n", len2);
	// Testing Unsigned Decimal //
	// len1 = ft_printf("un decimal: %u\t", max);
	// printf("%d\n", len1);
	// len2 = printf("un decimal: %u\t", max);
	// printf("%d\n\n", len2);
	// len1 = ft_printf("un decimal: %u\t", min);
	// printf("%d\n", len1);
	// len2 = printf("un decimal: %u\t", min);
	// printf("%d\n\n", len2);
	// // Testing Hex Lower //
	// hex = 2347;
	// len1 = ft_printf("hex lower: %x\t", hex);
	// printf("%d\n", len1);
	// len2 = printf("hex lower: %x\t", hex);
	// printf("%d\n\n", len2);
	// // Testing Hex Upper //
	// len1 = ft_printf("hex upper: %X\t", hex);
	// printf("%d\n", len1);
	// len2 = printf("hex upper: %X\t", hex);
	// printf("%d\n\n", len2);
	return (0);
}
