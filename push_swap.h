/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:43:15 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/28 14:35:03 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include "ft_printf/ft_printf.h"
# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>

typedef struct s_stack
{
	int		value;
	struct s_stack	*next;
}	t_stack;

typedef struct s_bench
{
  int sa;
  int sb;
  int ss;
  int pa;
  int pb;
  int ra;
  int rb;
  int rr;
  int rra;
  int rrb;
  int rrr;
} t_bench;

/* Operations */
void	pa(t_stack **a, t_stack **b, t_bench *bench);
void	pb(t_stack **a, t_stack **b, t_bench *bench);
void	sa(t_stack **a, t_bench *bench);
void	sb(t_stack **b, t_bench *bench);
void	ss(t_stack **a, t_stack **b, t_bench *bench);
void	ra(t_stack **a, t_bench *bench);
void	rb(t_stack **b, t_bench *bench);
void	rr(t_stack **a, t_stack **b, t_bench *bench);
void	rra(t_stack **a, t_bench *bench);
void	rrb(t_stack **b, t_bench *bench);
void	rrr(t_stack **a, t_stack **b, t_bench *bench);

/* Simple Sort */
void	sort_two(t_stack **a);
void	sort_three(t_stack **a);
void	sort_four(t_stack **a, t_stack **b);
void	sort_five(t_stack **a, t_stack **b);
void	sort_small(t_stack **a, t_stack **b);

/* Complex Sort - Radix */
void  radix_sort(t_stack **a, t_stack **b);

/* Sort Utils */
int	min_position(t_stack *stack);
void	push_min_to_b(t_stack **a, t_stack **b);
t_stack	*ft_lstlast(t_stack *stack);
int	ft_lstsize(t_stack *lst);

/* bench */
void bench_init(t_bench *bench);

#endif
