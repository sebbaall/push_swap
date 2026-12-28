/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 19:14:05 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/26 14:41:08 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int min_position(t_stack *stack)
{
	int min;
	int position;
	int min_position;

	if (!stack)
		return (-1);
	min = stack->value;
	position = 0;
	min_position = 0;
	while (stack)
	{
		if (stack->value < min)
		{
			min = stack->value;
			min_position = position;
		}
		position++;
		stack = stack->next;
	}
	return (min_position);
}


void push_min_to_b(t_stack **a, t_stack **b)
{
	int position;
	int size;
	int i;

	position = min_position(*a);
	size = ft_lstsize(*a);
	if (position <= size / 2)
	{
		i = 0;
		while (i < position)
		{
			ra(a);
			i++;
		}
	}
	else
	{
		i = 0;
		while (i < size - position)
		{
			rra(a);
			i++;
		}
	}
	pb(a, b);
}
