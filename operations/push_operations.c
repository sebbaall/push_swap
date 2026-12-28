/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:54:30 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/28 11:43:39 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void  pa(t_stack **a, t_stack **b, t_bench *bench)
{
  t_stack *temp;

  if (!*b)
    return;
  temp = *b;
  *b = (*b)->next;
  temp->next = *a;
  *a = temp;
  bench->pa++;
  ft_printf("%s\n", "pa");
}

void  pb(t_stack **a, t_stack **b, t_bench *bench)
{
  t_stack *temp;

  if (!*a)
    return;
  temp = *a;
  *a = (*a)->next;
  temp->next = *b;
  *b = temp;
  bench->pb++;
  ft_printf("%s\n", "pb");
}
