/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/13 12:01:20 by zho               #+#    #+#             */
/*   Updated: 2024/06/14 14:02:57 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printf(const char *str, ...);
int	print_char(int c);
int	print_str(char *str);
int	print_ptr(unsigned long ptr, unsigned long base);
int	print_int(long i, int base);
int	print_u(unsigned long u, int base);
int	print_hexlower(unsigned long x, unsigned long base);
int	print_hexupper(unsigned long X, unsigned long base);

#endif