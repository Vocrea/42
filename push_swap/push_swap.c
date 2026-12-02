/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 06:33:13 by zho               #+#    #+#             */
/*   Updated: 2024/07/29 15:29:29 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// last pos == smallest

// using ac av // using  "1, 2" ???
// int **	 //	int *

int	find_size(int *arr, int *small, int *big)
{
	size_t size;

	size = 0;
	while (arr[size] != '\0')
	{
		size++;
		if (arr[size] == arr[size -1])
			return (-1);
		if (arr[size] < small)
			small = arr[size];
		else if (arr[size] > big)
			big = arr[size];
	}
	if (size > INT_MAX)
		return (-1);
	return (size);
}

int push_swap(int *arr)
{
	int size;
	int	*small;
	int	*big;
	
	size = find_size(*arr, *small, *big);
	if (size == -1)
	{
		return (printf("Error\n"));
	}
	// initialize stack b
	// algorithm time
		// print steps \n
	// ERROR / non-int / >int / dups
}
