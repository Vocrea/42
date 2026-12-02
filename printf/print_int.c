/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_int.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/13 16:53:08 by zho               #+#    #+#             */
/*   Updated: 2024/06/14 18:14:47 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_int(long i, int base)
{
	int		len;
	char	*sym;

	sym = "0123456789";
	len = 0;
	if (i < 0)
	{
		len += write(1, "-", 1);
		return (len + print_int(-i, base));
	}
	else if (i < base)
	{
		return (print_char(sym[i]));
	}
	else
	{
		len = print_int(i / base, base);
		return (len + print_int(i % base, base));
	}
}

int	print_u(unsigned long u, int base)
{
	int		len;
	char	*sym;

	sym = "0123456789";
	len = 0;
	if (u < (unsigned int)base)
	{
		return (print_char(sym[u]));
	}
	else
	{
		len = print_u(u / base, base);
		return (len + print_u(u % base, base));
	}
}
