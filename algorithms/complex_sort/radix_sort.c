/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 13:59:28 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/26 14:39:14 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int max_bits(t_stack *stack)
{
  int max;
  int bits;

  max = 0;
  bits = 0;
  while (stack)
  {
    if (stack->value > max)
      max = stack->value;
    stack = stack->next;
  }
  while (max >> bits)
    bits++;
  return bits;
}

static void sort_bits(t_stack **a, t_stack **b, int bit, int size)
{
  int i;

  i = 0;
  while (i < size)
  {
    if (((*a)->value >> bit) & 1)
      ra(a);
    else
     pb(a, b);
    i++;
  }
  while (*b)
    pa(a, b);
}

void  radix_sort(t_stack **a, t_stack **b)
{
  int bit;
  int max_bit;
  int size;

  bit = 0;
  size = ft_lstsize(*a);
  max_bit = max_bits(*a);
  while (bit < max_bit)
  {
    sort_bits(a, b, bit, size);
    bit++;
  }
}
