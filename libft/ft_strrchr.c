/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/16 14:27:32 by zho               #+#    #+#             */
/*   Updated: 2024/05/16 15:06:00 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*strrchr(const char *s, int c)
{
	int	len;

	len = strlen(s);
	if (len < 1 && c != '\0')
	{
		return (NULL);
	}
	if (c == '\0')
	{
		return (s[len + 1]);
	}
	while (len > 0)
	{
		if (s[len] == c)
		{
			return (s[len]);
		}
		len--;
	}
	return (NULL);
}
