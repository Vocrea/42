/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/19 23:04:15 by zho               #+#    #+#             */
/*   Updated: 2024/05/20 00:28:38 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*strnstr(const char *big, const char *little, size_t len)
{
	char	*ptrb;
	char	*ptrl;

	ptrb = (char *)big;
	ptrl = (char *)little;
	if (little[0] == '\0')
	{
		return ((char *)big);
	}
	while (len-- > 0)
	{
		while (*ptrl == *ptrb)
		{
			*ptrl++;
			*ptrb++;
			if (*ptrl == '\0')
			{
				return ((char *)big);
			}
		}
		ptrb = (char *)++big;
		ptrl = (char *)little;
	}
	return (NULL);
}
