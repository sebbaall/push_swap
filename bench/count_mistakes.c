/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_mistakes.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 14:49:24 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/28 14:56:11 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../push_swap.h"

int count_mistakes(t_stack *stack)
{
  t_stack *current;
  t_stack *next;
  int mistakes;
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
  return ((mistakes / pairs) * 100);
}
