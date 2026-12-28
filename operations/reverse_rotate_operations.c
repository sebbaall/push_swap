/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_operations.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:45:21 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/28 14:33:15 by sabahmad         ###   ########.fr       */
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

void  rra(t_stack **a, t_bench *bench)
{
  if (reverse_rotate(a))
  {
    bench->rra++;
    ft_printf("%s\n", "rra");
  }
}

void rrb(t_stack **b, t_bench *bench)
{
  if (reverse_rotate(b))
  {
    bench->rrb++;
    ft_printf("%s\n", "rrb");
  }
}

void  rrr(t_stack **a, t_stack **b, t_bench *bench)
{
  int rotate_a;
  int rotate_b;

  rotate_a = reverse_rotate(a);
  rotate_b = reverse_rotate(b);
  if (rotate_a || rotate_b)
  {
    bench->rra++;
    ft_printf("%s\n", "rra");
  }

}
