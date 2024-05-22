/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/13 17:29:52 by zho               #+#    #+#             */
/*   Updated: 2024/05/20 04:38:50 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>

int		atoi(const char *nptr);
void	bzero(void *s, size_t n);
void    *calloc(size_t nmemb, size_t size);
int		isalnum(int c);
int		isalpha(int c);
int		isascii(int c);
int		isdigit(int c);
int		isprint(int c);
void	*memchr(const void *s, int c, size_t n);
int		memcmp(const void *s1, const void *s2, size_t n);
void	*memcpy(void *dest, const void *scr, size_t n);
void	*memmove(void *dest, const void *scr, size_t n);
void	*memset(void *s, int c, size_t n);
char	*strchr(const char *str, int c);
size_t	strlcat(char *dst, const char *src, size_t size);
size_t	strlcpy(char *dst, const char *src, size_t size);
size_t	strlen(const char *c);
int		strncmp(const char *s1, const char *s2, size_t n);
char	*strnstr(const char *big, const char *little, size_t len);
char	*strrchr(const char *s, int c);
int		tolower(int c);
int		toupper(int c);

#endif