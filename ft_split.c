/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/21 19:30:53 by zho               #+#    #+#             */
/*   Updated: 2024/05/21 22:40:02 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_wordcount(char const *s, char c)
{
	int	i;

	i = 0;
	while (*s)
	{
		while (*s == c)
			*s++;
		i++;
		
		while (*s != c)
			*s++;
	}
	return (i);
}

size_t ft_wordlen(char const *s, char c, size_t word_count, int *start)
{
	int	i;

	i = 0;
	while (word_count > 0)
	{
		while (*s == c)
			*s++;
		word_count--;
		if (word_count > 0)
		{
			while (*s != c)
				*s++;
		}
	}
	while ()
	{
		*s++;
		i++;
	}
	
	
}

char	**ft_split(char const *s, char c)
{
	size_t	word_count;
	size_t	start;

	char **result;
	//amt of array
	result = malloc((word_count + 1) * sizeof(char *));
	if (result == NULL)
	{
		return (NULL);
	}
	while (result[i] != '\0')
	{
		/* malloc */
	}
	
	word_count = ft_wordcount(s, c);
	

}

int	main(void)
{
	char s[] = "     hello world this me";
	char c = ' ';
	char **split;

	**split = ft_split(s, c);
}