/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acuevas <acuevas@student.42madrid.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:43:23 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 02:01:18 by acuevas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		The function 'ft_sa' switchs places of first and second node of
		benchmark->index_a.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_sa(t_benchmark *benchmark)
{
	t_list	*n1;
	t_list	*n2;

	if (ft_lstsize(benchmark->index_a) > 1)
	{
		n1 = ft_pop_first(&benchmark->index_a);
		n2 = ft_pop_first(&benchmark->index_a);
		ft_lstadd_front(&benchmark->index_a, n1);
		ft_lstadd_front(&benchmark->index_a, n2);
		ft_printf("sa\n");
		benchmark->sa += 1;
	}
}

/*
	Description:
		The function 'ft_sb' switchs places of first and second node
		of benchmark->index_b.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_sb(t_benchmark *benchmark)
{
	t_list	*n1;
	t_list	*n2;

	if (ft_lstsize(benchmark->index_b) > 1)
	{
		n1 = ft_pop_first(&benchmark->index_b);
		n2 = ft_pop_first(&benchmark->index_b);
		ft_lstadd_front(&benchmark->index_b, n1);
		ft_lstadd_front(&benchmark->index_b, n2);
		ft_printf("sb\n");
		benchmark->sb += 1;
	}
}

/*
	Description:
		The function 'ft_ss' switchs places of first and second node
		of benchmark->index_a and benchmark->index_b.

	Args:
		t_benchmark *benchmark: data of benchmark
*/

void	ft_ss(t_benchmark *benchmark)
{
	t_list	*n1;
	t_list	*n2;

	n1 = ft_pop_first(&benchmark->index_a);
	n2 = ft_pop_first(&benchmark->index_a);
	ft_lstadd_front(&benchmark->index_a, n1);
	ft_lstadd_front(&benchmark->index_a, n2);
	n1 = ft_pop_first(&benchmark->index_b);
	n2 = ft_pop_first(&benchmark->index_b);
	ft_lstadd_front(&benchmark->index_b, n1);
	ft_lstadd_front(&benchmark->index_b, n2);
	ft_printf("ss\n");
	benchmark->ss += 1;
}
