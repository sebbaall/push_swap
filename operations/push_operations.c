/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:54:30 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/17 19:06:16 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void  pa(t_stack **a, t_stack **b)
{
  t_stack *temp;

  if (!*b)
    return;
  temp = *b;
  *b = (*b)->next;
  temp->next = *a;
  *a = temp;
}

void  pb(t_stack **a, t_stack **b)
{
  t_stack *temp;

  if (!*a)
    return;
  temp = *a;
  *a = (*a)->next;
  temp->next = *b;
  *b = temp;
}
