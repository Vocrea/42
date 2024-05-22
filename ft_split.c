/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/21 19:30:53 by zho               #+#    #+#             */
/*   Updated: 2024/05/23 03:05:23 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t ft_wordcount(char const *s, char c)
{
	int word_count;

	word_count = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		word_count++;
		while (*s != c && *s != '\0')
			s++;
	}
	return (word_count);
}

size_t ft_wordlen(char const *s, char c, size_t index, size_t *start)
{
	int i;
	int len;

	i = *start;
	len = 0;
	while (index > 0)
	{
		while (s[i] == c)
			i++;
		index--;
		if (index == 0)
		{
			*start = i;
			while (s[len] != c)
				len++;
			return (len);
		}
		while (s[i] != c)
			i++;
	}
	return (len);
}

char *ft_makestring(char const *s, char c, size_t index)
{
	size_t len;
	size_t *start;
	char *str;

	start = 0;
	len = ft_wordlen(s, c, index, start);
	str = ft_substr(s, index, len);
	if (str == NULL)
		return (NULL);
	return (str);
}

static void free_split(char **result, int index)
{
	while (index >= 0)
	{
		free(result[index]);
		index--;
	}
	free(result);
}

char **ft_split(char const *s, char c)
{
	int i;
	char **result;
	size_t word_count;

	i = 0;
	word_count = ft_wordcount(s, c);
	result = malloc((word_count + 1) * sizeof(char *));
	if (result == NULL)
	{
		return (NULL);
	}
	while (result[i] != '\0')
	{
		result[i] = ft_makestring(s, c, i);
		if (result[i] == NULL)
		{
			free_split(result, i);
			return (NULL);
		}
		i++;
	}
	return (result);
}

int main(void)
{
	char s[] = "     hello world this me";
	char c = ' ';
	char **split = ft_split(s, c);
	size_t i = 0;

	while (split[i])
		printf("%s, ", split[i]);
	free_split(split, 5);
	return (0);
}
