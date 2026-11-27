/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algorithms.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:46:40 by dbenjume          #+#    #+#             */
/*   Updated: 2026/11/27 20:47:14 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Descripcion:
		La funcion ft_selection_sort ordena los datos de el benchmark->index_a
		en benchmark->index_a usando benchmark->index_b como apoyo,
		tiene una complegidad de O(n * n).

	Args:
		t_benchmark *benchmark: datos del benchmark
*/
int	ft_selection_sort(t_benchmark *benchmark)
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
	return (1);
}

/*
	Descripcion:
		La funcion ft_chunk_sort ordena los datos de el benchmark->index_a
		en benchmark->index_a usando benchmark->index_b como apoyo,
		tiene una complegidad de O(n * sqrt(n)).

	Args:
		t_benchmark *benchmark: datos del benchmark
*/
int	ft_chunk_sort(t_benchmark *benchmark)
{
	t_list			*chunk;
	t_list			*iter;
	t_list			*min_node;
	unsigned int	i;

	while (benchmark->index_a)
	{
		chunk = NULL;
		i = 0;
		while (i < ft_sqrt(ft_lstsize(benchmark->index_a)))
		{
			iter = benchmark->index_a;
			min_node = NULL;
			while (iter)
			{
				if (!ft_isinlst(chunk, iter) && (!min_node || \
					(*(unsigned int *)iter->content < *(unsigned int *)min_node->content)))
					min_node = iter;
				iter = iter->next;
			}
			ft_lstadd_back(&chunk, ft_lstnew(min_node));
			i++;
		}
		while (chunk)
		{
			iter = ft_isinlst(chunk, benchmark->index_a);
			if (iter)
			{
				ft_pb(benchmark);
				ft_lstdelone(ft_pop_node(&chunk, iter), NULL);
			}
			else
				ft_ra(benchmark);
		}
	}
	iter = ft_lstreduce(benchmark->index_b, ft_max);
	i = 0;
	while (benchmark->index_b)
	{
		if (iter == benchmark->index_b)
		{
			ft_pa(benchmark);
			iter = ft_lstreduce(benchmark->index_b, ft_max);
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
	return (1);
}

/*
	Descripcion:
		La funcion ft_radix_sort ordena los datos de el benchmark->index_a
		en benchmark->index_a usando benchmark->index_b como apoyo,
		tiene una complegidad de O(n log n).

	Args:
		t_benchmark *benchmark: datos del benchmark
*/
int	ft_radix_sort(t_benchmark *benchmark)
{
	t_list			*end_node;
	unsigned int	mask;

	mask = 1;
	while (ft_compute_disorder(benchmark->index_a))
	{
		end_node = NULL;
		while (benchmark->index_a != end_node)
		{
			if (!(mask & *(unsigned int *)benchmark->index_a->content))
				ft_pb(benchmark);
			else
			{
				if (!end_node)
					end_node = benchmark->index_a;
				ft_ra(benchmark);
			}
		}
		mask = mask<<1;
		while (benchmark->index_b)
			ft_pa(benchmark);
	}
	return (1);
}
