/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_a.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 07:59:09 by zho               #+#    #+#             */
/*   Updated: 2024/07/29 16:54:17 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


int push_a(int *stack_b)
{
	
}

void swap_a(int *stack_a, int size)
{
	int	temp1;
	int temp2;

	if (size -2 <= 0)
		return (0);
	temp1 = stack_a[--size];
	temp2 = stack_a[--size];
	stack_a[size] = temp1;
	stack_a[++size] = temp2;
}

void rotate_a(int *stack_a, int size)
{
	// top to bottom
	int	temp1;
	int	temp2;
	int	i;

	i = 0;
	temp1 = stack_a[i];
	while (i < size-2)
	{
		temp1 = stack_a[i];
		stack_a[i] = temp2;
		temp2 = stack_a[++i];
		stack_a[i] = temp1;
		++i;
	}
	stack_a[i] = temp1;
}

int reverse_rotate_a(int *stack_a, int size)
{
	//bottom to top
	int	temp1;
	int	temp2;
	
	temp2 = stack_a[0];
	if (size%2 == 0)
	{	
		while (--size > 2)
		{
			temp1 = stack_a[size];
			stack_a[size] = temp2;
			temp2 = stack_a[--size];
			stack_a[size] = temp1;
		}
		stack_a[size] = temp2;	
	}
	else
	{
		while (--size > 0)
		{
			temp1 = stack_a[size];
			stack_a[size] = temp2;
			temp2 = stack_a[--size];
			stack_a[size] = temp1;
		}
	}
}
