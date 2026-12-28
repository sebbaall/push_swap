/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_mistakes.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 14:49:24 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/28 15:29:13 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../push_swap.h"

float count_mistakes(t_stack *stack)
{
  t_stack *current;
  t_stack *next;
  float mistakes;
  float pairs;

  mistakes = 0;
  pairs = 0;
  current = stack;
  while (current)
  {
    next = current->next;
    while (next)
    {
      pairs++;
      if (current->value > next->value)
        mistakes++;
      next = next->next;
    }
    current = current->next;
  }
  if (pairs == 0)
    return 0;
  return ((mistakes / pairs) * 100);
}
