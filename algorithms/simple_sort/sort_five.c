/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 14:33:24 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/26 14:35:54 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

int min_position(t_stack *stack)
{
	int min;
	int position;
	int min_position;

	if(!stack)
		return -1;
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

void sort_five(t_stack **a, t_stack **b)
{
	while (ft_lstsize(*a) > 3)
		push_min_to_b(a, b);
	sort_three(a);
	while (*b)
		pa(a,b);
}
