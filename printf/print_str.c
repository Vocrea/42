/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/13 15:59:38 by zho               #+#    #+#             */
/*   Updated: 2024/06/14 14:03:28 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_str(char *str)
{
	int	len;

	len = 0;
	if (str == NULL)
	{
		return (len + write(1, "(null)", 6));
	}
	while (*str)
	{
		len += print_char(*str);
		str++;
	}
	return (len);
}
