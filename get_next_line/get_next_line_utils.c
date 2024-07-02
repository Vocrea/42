/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/18 21:32:05 by zho               #+#    #+#             */
/*   Updated: 2024/07/02 07:57:58 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *c)
{
	size_t	i;

	i = 0;
	while (c[i] != '\0')
	{
		i++;
	}
	return (i);
}

int	ft_strchr(const char *str, int c)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] == (char)c))
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strdup(const char *s)
{
	char	*ptr;
	size_t	len;
	size_t	i;

	i = 0;
	len = 0;
	while (s[len] != '\n' && s[len] != '\0')
		len++;
	if (s[len] == '\n')
		ptr = (char *)malloc((len + 2) * sizeof(char));
	else
		ptr = (char *)malloc((len + 1) * sizeof(char));
	if (ptr == NULL)
		return (NULL);
	while (i <= len)
	{
		ptr[i] = s[i];
		i++;
	}
	if (s[len] == '\n')
		ptr[i] = '\0';
	return (ptr);
}

char	*ft_strjoin(char *s1, char const *s2)
{
	char	*new;
	size_t	len1;
	size_t	len2;
	size_t	i;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	new = (char *)malloc((len1 + len2 + 1) * sizeof(char));
	if (new == NULL)
		return (NULL);
	i = 0;
	while (i < len1)
	{
		new[i] = s1[i];
		i++;
	}
	i = 0;
	while (i <= len2)
	{
		new[i + len1] = s2[i];
		i++;
	}
	free (s1);
	return (new);
}

char	*ft_substr(char *dst, char const *s)
{
	char	*str;
	size_t		i;
	size_t	s_len;
	size_t	d_len;

	i = 0;
	d_len = ft_strlen(dst);
	s_len = ft_strlen(s);
	if ((d_len - s_len) == 0)
	{
		free (dst);
		return (NULL);
	}
	str = (char *)malloc((d_len - s_len + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	while (i <= (d_len - s_len))
	{
		str[i] = dst[s_len + i];
		i++;
	}
	free (dst);
	return (str);
}
