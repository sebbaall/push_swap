/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:05:01 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/17 19:11:30 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <unistd.h>

static int ft_swap(t_stack **stack)
{
  t_stack *temp;

  if (!(*stack) || !((*stack)->next))
    return (0);
  temp = *stack;
  *stack = (*stack)->next;
  temp->next = (*stack)->next;
  (*stack)->next = temp;
  return (1);
}

void  sa(t_stack **a)
{
  ft_swap(a);
}

void  sb(t_stack **b)
{
  ft_swap(b);
}

void  ss(t_stack **a, t_stack **b)
{
  ft_swap(a);
  ft_swap(b);
}
