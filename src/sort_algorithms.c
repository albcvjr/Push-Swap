/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algorithms.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acuevas <acuevas@student.42madrid.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:46:40 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 02:28:11 by acuevas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		The function 'ft_selection_sort', sorts the data of benchmark->index_a
		using benchmark->index_b. Has a complexity of O(n * n).

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_selection_sort(t_benchmark *benchmark)
{
	t_list	*min_node;

	while (ft_lstsize(benchmark->index_a) && \
		ft_compute_disorder(benchmark->index_a))
	{
		min_node = ft_lstreduce(benchmark->index_a, ft_min);
		while (benchmark->index_a != min_node)
			ft_ra(benchmark);
		ft_pb(benchmark);
	}
	while (ft_lstsize(benchmark->index_b))
	{
		ft_pa(benchmark);
	}
}

/*
	Description:
		Moves the elements from stack_b back to stack_a in ascending order
		by repeatedly bringing the largest remaining index to the top.

	Args:
		t_benchmark *benchmark: benchmark containing both stacks
*/

static void	_ft_bring_back(t_benchmark *benchmark)
{
	t_list			*max;
	unsigned int	i;

	max = ft_lstreduce(benchmark->index_b, ft_max);
	i = 0;
	while (benchmark->index_b)
	{
		if (max == benchmark->index_b)
		{
			ft_pa(benchmark);
			max = ft_lstreduce(benchmark->index_b, ft_max);
			while (i != 0)
			{
				ft_rrb(benchmark);
				i--;
			}
		}
		else
		{
			ft_rb(benchmark);
			i++;
		}
	}
}

/*
	Description:
		The function 'ft_chunk_sort', sorts the data in benchmark->index_a
		using benchmark->index_b as auxiliary. Complexity of O(n * sqrt(n)).

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_chunk_sort(t_benchmark *benchmark)
{
	unsigned int	sqrt;
	unsigned int	i;
	t_list			*end_node;

	if (!ft_compute_disorder(benchmark->index_a))
		return ;
	sqrt = ft_sqrt(ft_lstsize(benchmark->index_a));
	i = 0;
	while (benchmark->index_a)
	{
		end_node = NULL;
		i += sqrt;
		while (benchmark->index_a != end_node)
		{
			if (*(unsigned int *)benchmark->index_a->content < i)
				ft_pb(benchmark);
			else
			{
				if (!end_node)
					end_node = benchmark->index_a;
				ft_ra(benchmark);
			}
		}
	}
	_ft_bring_back(benchmark);
}

/*
	Description:
		The function 'ft_radix_sort', sorts data in benchmark->index_a
		using benchmark->index_b as auxiliarity.
		It has a complexity of O(n log n).

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_radix_sort(t_benchmark *benchmark)
{
	t_list			*end_node;
	unsigned int	mask;

	mask = 1;
	while (ft_compute_disorder(benchmark->index_a))
	{
		end_node = NULL;
		while (benchmark->index_a != end_node)
		{
			if (!(mask & *(unsigned int *) \
				benchmark->index_a->content))
				ft_pb(benchmark);
			else
			{
				if (!end_node)
					end_node = benchmark->index_a;
				ft_ra(benchmark);
			}
		}
		mask = mask << 1;
		while (benchmark->index_b)
			ft_pa(benchmark);
	}
}
