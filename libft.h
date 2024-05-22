/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/13 17:29:52 by zho               #+#    #+#             */
/*   Updated: 2024/05/21 19:40:23 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>

int		atoi(const char *nptr);
void	bzero(void *s, size_t n);
void	*calloc(size_t nmemb, size_t size);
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
char	**ft_split(char const *s, char c);
char	*strchr(const char *str, int c);
char	*strdup(const char *s);
char	*ft_strjoin(char const *s1, char const *s2);
size_t	strlcat(char *dst, const char *src, size_t size);
size_t	strlcpy(char *dst, const char *src, size_t size);
size_t	strlen(const char *c);
int		strncmp(const char *s1, const char *s2, size_t n);
char	*strnstr(const char *big, const char *little, size_t len);
char	*strrchr(const char *s, int c);
char	*ft_strtrim(char const *s1, char const *set);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		tolower(int c);
int		toupper(int c);


char	*ft_itoa(int n);
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
void	ft_striteri(char *s, void (*f)(unsigned int, char *));
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putstr_fd(char *s, int fd);

#endif