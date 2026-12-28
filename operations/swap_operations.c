/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:05:01 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/28 11:58:52 by sabahmad         ###   ########.fr       */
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

void  sa(t_stack **a, t_bench *bench)
{
  if (ft_swap(a))
  {
    bench->sa++;
    ft_printf("%s\n", "sa");
  }
}

void  sb(t_stack **b, t_bench *bench)
{
  if (ft_swap(b))
  {
    bench->sb++;
    ft_printf("%s\n", "sb");
  }
}

void  ss(t_stack **a, t_stack **b, t_bench *bench)
{
  if (ft_swap(a), ft_swap(b))
  {
    bench->ss++;
    ft_printf("%s\n", "ss\n");
  }
}
