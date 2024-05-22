/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/20 00:30:04 by zho               #+#    #+#             */
/*   Updated: 2024/05/20 04:22:34 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	atoi(const char *nptr)
{
	int	result;
	int	neg;
	int	val;

	result = 0;
	neg = 1;
	if ((*nptr >= 9 && *nptr <= 13) || (*nptr == 32))
		*nptr++;
	if (*nptr == '-')
	{
		neg *= -1;
	}
	while (*nptr)
	{
		if (*nptr >= '0' && *nptr <= '9')
		{
			val = *nptr - '0';
		}
		result = result * 10 + val;
		*nptr++;
	}
	if (neg < 0)
		result *= neg;
	return (result);
}
