/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 06:33:05 by zho               #+#    #+#             */
/*   Updated: 2024/07/29 15:36:00 by zho              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include <limits.h>


int push_swap(int *arr);

int push_a(int *stack_b);
void swap_a(int *stack_b, int size);
void rotate_a(int *stack_a, int size);
void reverse_rotate_a(int *stack_a, int size);

int push_b(int *stack_a);
int swap_b(int *stack_b, int size);
int rotate_b(int *stack_b, int size);
int reverse_rotate_b(int *stack_b, int size);

int swap_ab(int *stack_a, int *stack_b);
int rotate_ab(int *stack_a, int *stack_b);
int reverse_rotate_ab(int *stack_a, int *stack_b);

# endif