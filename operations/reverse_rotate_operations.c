/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverseRotate_operations.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:45:21 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/17 19:11:52 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int reverse_rotate(t_stack **stack)
{
  t_stack *temp;
  t_stack *last;
  t_stack *previous;

  if (!(*stack) || !((*stack)->next))
    return 0;
  last = *stack;
  previous = *stack;
  while (last->next)
  {
    previous = last;
    last = last->next;
  }
  temp = last;
  previous->next = NULL;
  temp->next = *stack;
  *stack = temp;
  return 1;
}

void  rra(t_stack **a)
{
  reverse_rotate(a);
}

void rrb(t_stack **b)
{
  reverse_rotate(b);
}

void  rrr(t_stack **a, t_stack **b)
{
  reverse_rotate(a);
  reverse_rotate(b);

}
