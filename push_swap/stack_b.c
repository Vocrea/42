/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_b.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 08:01:12 by zho               #+#    #+#             */
/*   Updated: 2024/07/29 13:53:30 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int push_b(int *stack_a)
{

}

int swap_b(int *stack_b, int size)
{
    int	temp1;
	int temp2;

	if (size -2 <= 0)
		return (0);
	temp1 = stack_b[--size];
	temp2 = stack_b[--size];
	stack_b[size] = temp1;
	stack_b[++size] = temp2;
	return (0);
}

int rotate_b(int *stack_b, int size)
{

}

int reverse_rotate_b(int *stack_b, int size)
{

}
