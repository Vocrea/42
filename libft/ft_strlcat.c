/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/15 17:54:00 by zho               #+#    #+#             */
/*   Updated: 2024/05/16 14:35:26 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	strlcat(char *dst, const char *src, size_t size)
{
	size_t	dlen;
	size_t	slen;

	dlen = strlen(dst);
	slen = strlen(src);
	if (size < 1 || (size <= dlen + 1))
		return (dlen + slen);
	while (*dst)
	{
		dst++;
		size--;
	}
	if (size >= (dlen + slen + 1))
	{
		while (*src)
			*dst++ = *src++;
	}
	else
	{
		while (size-- > 1)
			*dst++ = *src++;
	}
	*dst++ = '\0';
	return (dlen + slen);
}
