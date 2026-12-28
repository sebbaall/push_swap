/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 14:35:20 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/28 14:40:22 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void bench_init(t_bench *bench)
{
  bench->sa = 0;
  bench->sb = 0;
  bench->ss = 0;
  bench->pa = 0;
  bench->pb = 0;
  bench->ra = 0;
  bench->rb = 0;
  bench->rr = 0;
  bench->rra = 0;
  bench->rrb = 0;
  bench->rrr = 0;
}
