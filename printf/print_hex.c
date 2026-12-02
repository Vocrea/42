/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/13 18:25:48 by zho               #+#    #+#             */
/*   Updated: 2024/06/14 14:03:15 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hexlower(unsigned long x, unsigned long base)
{
	int		len;
	char	*sym;

	sym = "0123456789abcdef";
	len = 0;
	if (x < base)
	{
		return (print_char(sym[x]));
	}
	else
	{
		len = print_hexlower(x / base, base);
		return (len + print_hexlower(x % base, base));
	}
}

int	print_hexupper(unsigned long X, unsigned long base)
{
	int		len;
	char	*sym;

	sym = "0123456789ABCDEF";
	len = 0;
	if (X < base)
	{
		return (print_char(sym[X]));
	}
	else
	{
		len = print_hexupper(X / base, base);
		return (len + print_hexupper(X % base, base));
	}
}
