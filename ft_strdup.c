/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/20 06:23:02 by zho               #+#    #+#             */
/*   Updated: 2024/05/20 07:30:59 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*strdup(const char *s)
{
	char	*ptr;
	size_t	len;
	int		i;

	i = 0;
	len = strlen(s) + 1;
	ptr = (char *)malloc(len * sizeof(char));
	if (ptr == NULL)
	{
		return (NULL);
	}
	while (i < len)
	{
		ptr[i] = s[i];
		i++;
	}
	return (ptr);
}
