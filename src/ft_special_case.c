/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_special_case.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 21:10:20 by acuevas           #+#    #+#             */
/*   Updated: 2026/12/01 19:42:41 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		'ft_special_case' is responsible for "manually" sorting cases where
		the list of elements is less than 6.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

static void	_ft_cases(t_benchmark *benchmark)
{
	if (ft_lstreduce(benchmark->index_a, ft_max) == benchmark->index_a && \
		ft_lstreduce(benchmark->index_b, ft_min) == benchmark->index_b)
		ft_rr(benchmark);
	else if (ft_lstreduce(benchmark->index_a, ft_max) == benchmark->index_a)
		ft_ra(benchmark);
	else if (ft_lstreduce(benchmark->index_a, ft_max) != \
		ft_lstlast(benchmark->index_a) && \
		ft_lstreduce(benchmark->index_b, ft_min) != \
		ft_lstlast(benchmark->index_b))
		ft_rrr(benchmark);
	else if (ft_lstreduce(benchmark->index_a, ft_max) != \
		ft_lstlast(benchmark->index_a))
		ft_rra(benchmark);
	if (ft_lstreduce(benchmark->index_a, ft_min) != benchmark->index_a && \
		ft_lstreduce(benchmark->index_b, ft_max) != benchmark->index_b)
		ft_ss(benchmark);
	else if (ft_lstreduce(benchmark->index_a, ft_min) != benchmark->index_a)
		ft_sa(benchmark);
	else if (ft_lstreduce(benchmark->index_b, ft_max) != benchmark->index_b)
		ft_sb(benchmark);
}

/*
	Description:
		Sorts small inputs by splitting their indexes between both stacks,
		applying a short sequence of swaps and rotations, then restoring them.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_special_case(t_benchmark *benchmark)
{
	unsigned int	count;

	if (!ft_compute_disorder(benchmark->index_a))
		return ;
	count = ft_lstsize(benchmark->index_a);
	while (ft_lstsize(benchmark->index_b) < count / 2)
	{
		if (*(unsigned int *)benchmark->index_a->content < count / 2)
			ft_pb(benchmark);
		else
			ft_ra(benchmark);
	}
	_ft_cases(benchmark);
	while (benchmark->index_b)
		ft_pa(benchmark);
}
