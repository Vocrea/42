/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/15 12:03:15 by zho               #+#    #+#             */
/*   Updated: 2024/05/19 21:52:36 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*dptr;
	unsigned char	*sptr;

	dptr = (unsigned char *)dest;
	sptr = (unsigned char *)src;
	if (dest == src || n == 0)
	{
		return (dest);
	}
	else if (dest > src)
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
			memcpy (dest, src, n);
		}
		return (dest);
	}
}
