/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_inversions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 17:25:12 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/28 17:25:16 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int count_inversions(t_stack *stack)
{
  t_stack *current;
  t_stack *next;
  int inversions;

  inversions = 0;
  current = stack;
  while (current)
  {
    next = current->next;
    while (next)
    {
      if (current->value > next->value)
        inversions++;
      next = next->next;
    }
    current = current->next;
  }
  return (inversions);
}
