/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:43:15 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/26 14:37:04 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int is_sorted(t_stack *stack)
{
  if (stack == NULL)
    return 0;
  while (stack->next)
  {
    if (stack->value > stack->next->value)
      return 0;
    stack = stack->next;
  }
  return 1;
}

static t_stack *highest_value(t_stack *stack)
{
  int highest;
  t_stack *highest_node;

  if (!stack)
    return NULL;
  highest = stack->value;
  highest_node = stack;
  while (stack)
  {
    if (stack->value > highest)
    {
      highest = stack->value;
      highest_node = stack;
    }
    stack = stack->next;
  }
  return highest_node;
}

void sort_three(t_stack **a)
{
  t_stack *highest_node;

  if (!a || !*a || ft_lstsize(*a) != 3)
    return;
  if (is_sorted(*a))
    return;
  highest_node = highest_value(*a);
  if (*a == highest_node)
    ra(a);
  else if ((*a)->next == highest_node)
    rra(a);
  if ((*a)->value > (*a)->next->value)
    sa(a);
}
