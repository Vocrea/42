/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/13 18:13:29 by zho               #+#    #+#             */
/*   Updated: 2024/05/20 00:29:28 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*strchr(const char *str, int c)
{
	int	i;

	i = 0;
	if (c == '\0')
	{
		return ((char *)&str[strlen(str)]);
	}
	while (str[i] != '\0')
	{
		if ((str[i] == (char)c))
		{
			return ((char *)&str[i]);
		}
		i++;
	}
	return (NULL);
}
