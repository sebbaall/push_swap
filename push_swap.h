/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:43:15 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/26 14:27:04 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>

typedef struct s_stack
{
	int		value;
	struct s_stack	*next;
}	t_stack;

// Operations
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

// Simple Sort
void	sort_two(t_stack **a);
void	sort_three(t_stack **a);
void	sort_four(t_stack **a, t_stack **b);
void	sort_five(t_stack **a, t_stack **b);
void	sort_small(t_stack **a, t_stack **b);

// Complex Sort - Radix
void  radix_sort(t_stack **a, t_stack **b);

// Complex utils
int stack_size(t_stack *stack);

// Sort Utils
int	min_position(t_stack *stack);
void	push_min_to_b(t_stack **a, t_stack **b);

// Utils
char	**ft_split(char *str);
t_stack	*ft_lstlast(t_stack *stack);
int	ft_lstsize(t_stack *lst);

#endif
