/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/15 15:55:52 by zho               #+#    #+#             */
/*   Updated: 2024/05/16 18:58:51 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	strlcpy(char *dst, const char *src, size_t size)
{
	size_t	len;

	len = strlen(src);
	if (size < 1)
	{
		return (len);
	}
	else if (len > size)
	{
		while (size - 1 > 0)
		{
			*dst++ = *src++;
			size--;
		}
		*dst++ = '\0';
		return (len);
	}
	else
	{
		memcpy(dst, src, len);
		return (len);
	}
}
