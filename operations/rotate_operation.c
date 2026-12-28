/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_operation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:18:18 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/28 14:31:34 by sabahmad         ###   ########.fr       */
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

void  ra(t_stack **a, t_bench *bench)
{
  if (ft_rotate(a))
  {
    bench->ra++;
    ft_printf("%s\n", "ra");
  }
}

void rb(t_stack **b, t_bench *bench)
{
  if (ft_rotate(b))
  {
    bench->rb++;
    ft_printf("%s\n", "rb");
  }
}

void  rr(t_stack **a, t_stack **b, t_bench *bench)
{
  int rotate_a;
  int rotate_b;

  rotate_a = ft_rotate(a);
  rotate_b = ft_rotate(b);
  if (rotate_a || rotate_b)
  {
    bench->rr++;
    ft_printf("%s\n", "rr");
  }
}
