/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/19 00:14:48 by zho               #+#    #+#             */
/*   Updated: 2024/07/01 23:23:10 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	*ft_freeall(char *buffer, char *storage)
{
	free (buffer);
	free (storage);
	return (storage);
}

int	read_buffer(int fd, char *buffer, int bytes)
{
	bytes = read(fd, buffer, BUFFER_SIZE);
	if (bytes == -1)
		return (-1);
	else if (bytes != 0)
		buffer[bytes] = '\0';
	return (bytes);
}

char	*storage_put(char *storage, char *buffer, int bytes)
{
	int	i;
	
	i = 0;
	if (storage == NULL && bytes != 0)
	{
		storage = (char *)malloc((bytes + 1) * sizeof(char));
		while (i <= bytes)
		{
			storage [i] = buffer[i];
			i++;
		}
	}
	else
		storage = ft_strjoin(storage, buffer);
	return (storage);
}

char	*get_next_line(int fd)
{
	int			bytes;
	char		*buffer;
	char		*newline;
	static char	*storage = NULL;

	buffer = (char *)calloc((BUFFER_SIZE + 1), sizeof(char));
	if (buffer == NULL)
		return (NULL);
	while (!(ft_strchr(buffer, '\n')))
	{
		bytes = read_buffer(fd, buffer, bytes);
		if (bytes == -1 || bytes == 0)
			break;
		storage = storage_put(storage, buffer, bytes);
	}
	if (storage != NULL)
	{
		newline = ft_strdup(storage);
		storage = ft_substr(storage, newline);
		free (buffer);
		return (newline);
	}
	ft_freeall (buffer, storage);
	return (NULL);
}
