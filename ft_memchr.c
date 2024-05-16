/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/16 17:36:04 by zho               #+#    #+#             */
/*   Updated: 2024/05/16 20:25:21 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*memchr(const void *s, int c, size_t n)
{
    unsigned char *ptr;

    ptr = (unsigned char *)s;
    while (n-- > 0)
    {
        while (*ptr++)
        {
            if (*ptr == (unsigned char)c)
            {
                return ((unsigned char *)s);
            }           
        }
    }
    return (NULL);
}

int main()
{
    char s[] = "Hello world";
    int c = 'l';
    printf("s before: %s\n", s);
    *s = memchr(s, c, 12);
    printf("s after: %s", s);
}

