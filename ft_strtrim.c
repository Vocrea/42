/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/21 17:09:03 by zho               #+#    #+#             */
/*   Updated: 2024/05/21 17:09:03 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	start_len(char const *s1, char const *set)
{
	int	start;
	int	i;

	start = 0;
	while (s1[start] != '\0')
	{
		i = 0;
		while (s1[start] != set[i] && set[i] != '\0')
			i++;
		if (s1[start] != set[i])
			return (start);
		start++;
	}
	return (start);
}

size_t	end_len(char const *s1, char const *set)
{
	int		i;
	size_t	end;

	end = strlen(s1) - 1;
	while (s1[end] != '\0')
	{
		i = 0;
		while (s1[end] != set[i] && set[i] != '\0')
			i++;
		if (s1[end] != set[i])
			return (end);
		end--;
	}
	return (end);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*new;
	size_t	start;
	size_t	end;
	size_t	len;

	if (s1 == NULL)
	{
		return (NULL);
	}
	start = start_len(s1, set);
	end = end_len(s1, set);
	len = (end - start) + 1;
	new = (char *)malloc(len + 1 * sizeof(char));
	if (new == NULL)
		return (NULL);
	memcpy(new, s1 + start, len);
	new[len + 1] = '\0';
	return (new);
}
