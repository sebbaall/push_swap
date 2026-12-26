/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_operation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:18:18 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/17 19:10:45 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int  ft_rotate(t_stack **stack)
{
  t_stack *temp;
  t_stack *last;

  if (!(*stack) || !((*stack)->next))
    return 0;
  temp = *stack;
  *stack = (*stack)->next;
  last = *stack;
  while (last->next)
    last = last->next;
  last->next = temp;
  temp->next = NULL;
  return 1;
}

void  ra(t_stack **a)
{
  ft_rotate(a);
}

void rb(t_stack **b)
{
  ft_rotate(b);
}

void  rr(t_stack **a, t_stack **b)
{
  ft_rotate(a);
  ft_rotate(b);
}
