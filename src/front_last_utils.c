/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   front_last_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acuevas <acuevas@student.42madrid.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:43:56 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 01:55:16 by acuevas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		The function 'ft_ra' moves the first node to the last node of the
		benchmark->index_a.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_ra(t_benchmark *benchmark)
{
	t_list	*node;

	if (ft_lstsize(benchmark->index_a) > 1)
	{
		node = ft_pop_first(&benchmark->index_a);
		ft_lstadd_back(&benchmark->index_a, node);
		ft_printf("ra\n");
		benchmark->ra += 1;
	}
}

/*
	Description:
		The function 'ft_rb' moves the first node to the last node of the
		benchmark->index_b.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_rb(t_benchmark *benchmark)
{
	t_list	*node;

	if (ft_lstsize(benchmark->index_b) > 1)
	{
		node = ft_pop_first(&benchmark->index_b);
		ft_lstadd_back(&benchmark->index_b, node);
		ft_printf("rb\n");
		benchmark->rb += 1;
	}
}

/*
	Description:
		The function 'ft_rr' moves the first node to the last node of the
		benchmark->index_a and benchmark->index_b.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_rr(t_benchmark *benchmark)
{
	t_list	*node;

	node = ft_pop_first(&benchmark->index_a);
	ft_lstadd_back(&benchmark->index_a, node);
	node = ft_pop_first(&benchmark->index_b);
	ft_lstadd_back(&benchmark->index_b, node);
	ft_printf("rr\n");
	benchmark->rr += 1;
}
