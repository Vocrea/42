/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/24 02:48:54 by zho               #+#    #+#             */
/*   Updated: 2024/05/24 11:07:23 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_digit(int n)
{
	int	digit;

	digit = 0;
	while (n > 0)
	{
		digit++;
		n /= 10;
	}
	return (digit);
}

char	*put_itoa(char *str, int n, int i_neg, int digit)
{
	while (i_neg < digit)
	{
		str[i_neg] = (n % 10) + '0';
		n /= 10;
		i_neg++;
	}
	return (str);
}

char	*ft_rev(char *str, int i_neg, int digit)
{
	char	temp;
	int		i;
	int		end;

	i = 0;
	end = digit - 1;
	if (i_neg == 1)
		i = 1;
	while (i < (digit / 2))
	{
		temp = str[i];
		str[i] = str[end];
		str[end] = temp;
		i++;
		end--;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		i_neg;
	int		digit;

	i_neg = 0;
	if (n < 0)
	{
		i_neg += 1;
		n *= -1;
	}
	digit = ft_digit(n);
	str = (char *)malloc((digit + i_neg + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	if (i_neg == 1)
	{
		str[0] = '-';
		digit++;
	}
	str = put_itoa(str, n, i_neg, digit);
	str[digit] = '\0';
	str = ft_rev(str, i_neg, digit);
	return (str);
}
