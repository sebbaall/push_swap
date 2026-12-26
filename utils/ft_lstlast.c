/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:33:52 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/02 18:35:15 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack *ft_lstlast(t_stack *stack)
{
  if (!stack)
    return (NULL);
  while (stack->next)
    stack = stack->next;
  return (stack);
}
