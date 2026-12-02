/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/13 16:02:28 by zho               #+#    #+#             */
/*   Updated: 2024/06/14 14:48:30 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	recur_ptr(unsigned long ptr, unsigned long base)
{
	int		len;
	char	*sym;

	sym = "0123456789abcdef";
	len = 0;
	if (ptr < base)
	{
		return (print_char(sym[ptr]));
	}
	else
	{
		len = recur_ptr(ptr / base, base);
		return (len + recur_ptr(ptr % base, base));
	}
}

int	print_ptr(unsigned long ptr, unsigned long base)
{
	int	len;

	len = 0;
	if (ptr == 0)
	{
		return (len += write(1, "(nil)", 5));
	}
	len += write(1, "0x", 2);
	len += recur_ptr(ptr, base);
	return (len);
}
