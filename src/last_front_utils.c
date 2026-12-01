/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_front_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acuevas <acuevas@student.42madrid.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:43:57 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 01:56:45 by acuevas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		The function 'ft_rra' moves the last node to the position of the first
		node in benchmark->index_a.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_rra(t_benchmark *benchmark)
{
	t_list	*node;

	if (ft_lstsize(benchmark->index_a) > 1)
	{
		node = ft_pop_last(&benchmark->index_a);
		ft_lstadd_front(&benchmark->index_a, node);
		ft_printf("rra\n");
		benchmark->rra += 1;
	}
}

/*
	Description:
		The function 'ft_rrb' moves the last node to the first node of
		the benchmark->index_b.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_rrb(t_benchmark *benchmark)
{
	t_list	*node;

	if (ft_lstsize(benchmark->index_b) > 1)
	{
		node = ft_pop_last(&benchmark->index_b);
		ft_lstadd_front(&benchmark->index_b, node);
		ft_printf("rrb\n");
		benchmark->rrb += 1;
	}
}

/*
	Description:
		The function 'ft_rrr' moves the last node to the first node of
		the benchmark->index_a and benchmark->index_b.
	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_rrr(t_benchmark *benchmark)
{
	t_list	*node;

	node = ft_pop_last(&benchmark->index_a);
	ft_lstadd_front(&benchmark->index_a, node);
	node = ft_pop_last(&benchmark->index_b);
	ft_lstadd_front(&benchmark->index_b, node);
	ft_printf("rrr\n");
	benchmark->rrr += 1;
}
