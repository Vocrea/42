/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/15 12:03:15 by zho               #+#    #+#             */
/*   Updated: 2024/05/15 17:15:57 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*memmove(void *dest, const void *scr, size_t n)
{
	unsigned char	*dptr;
	unsigned char	*sptr;

	dptr = (unsigned char *)dest;
	sptr = (unsigned char *)scr;
	if (dest == scr || n == 0)
	{
		return (dest);
	}
	else if (dest > scr)
	{
		while (n-- > 0)
		{
			dptr[n] = sptr[n];
		}
		return (dest);
	}
	else
	{
		while (n-- > 0)
		{
			*dptr++ = *sptr++;
		}
		return (dest);
	}
}
