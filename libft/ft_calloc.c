/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/20 04:24:17 by zho               #+#    #+#             */
/*   Updated: 2024/05/20 06:46:17 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*calloc(size_t nmemb, size_t size)
{
	void	*memory_block;
	size_t	total;
	int		i;

	i = 0;
	total = nmemb * size;
	memory_block = malloc(total);
	if (memory_block == NULL)
	{
		return (NULL);
	}
	while (i < total)
	{
		((char *)memory_block)[i] = 0;
		i++;
	}
	return (memory_block);
}
