/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/21 16:28:42 by zho               #+#    #+#             */
/*   Updated: 2024/05/21 16:28:42 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*new;
	size_t	len1;
	size_t	len2;
	int		i;

	i = 0;
	len1 = strlen(s1);
	len2 = strlen(s2);
	new = (char *)malloc((len1 + len2 + 1) * sizeof(char));
	if (new == NULL)
	{
		return (NULL);
	}
	memcpy(new, s1, len1);
	memcpy(new + len1, s2, len2);
	return (new);
}
