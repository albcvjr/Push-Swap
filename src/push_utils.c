/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acuevas <acuevas@student.42madrid.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:43:35 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 01:59:25 by acuevas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		The function 'ft_pa' move from the first node of
		benchmark->index_a to benchmark->index_b.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_pa(t_benchmark *benchmark)
{
	t_list	*node;

	node = ft_pop_first(&benchmark->index_b);
	ft_lstadd_front(&benchmark->index_a, node);
	ft_printf("pa\n");
	benchmark->pa += 1;
}

/*
	Description:
		The function 'ft_pb' move from the first node of
		benchmark->index_a to benchmark->index_b.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_pb(t_benchmark *benchmark)
{
	t_list	*node;

	node = ft_pop_first(&benchmark->index_a);
	ft_lstadd_front(&benchmark->index_b, node);
	ft_printf("pb\n");
	benchmark->pb += 1;
}
