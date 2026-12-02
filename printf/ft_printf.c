/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/13 12:01:16 by zho               #+#    #+#             */
/*   Updated: 2024/06/14 17:54:59 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	checker(int type, va_list arg)
{
	int	len;

	if (type == 'c')
		len = print_char(va_arg(arg, int));
	else if (type == 's')
		len = print_str(va_arg(arg, char *));
	else if (type == 'p')
		len = print_ptr((long)va_arg(arg, unsigned long), 16);
	else if (type == 'd')
		len = print_int((long)va_arg(arg, int), 10);
	else if (type == 'i')
		len = print_int((long)va_arg(arg, int), 10);
	else if (type == 'u')
		len = print_u((long)va_arg(arg, unsigned int), 10);
	else if (type == 'x')
		len = print_hexlower((long)va_arg(arg, unsigned int), 16);
	else if (type == 'X')
		len = print_hexupper((long)va_arg(arg, unsigned int), 16);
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
