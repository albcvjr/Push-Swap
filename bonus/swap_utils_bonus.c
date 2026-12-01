/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_utils_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:43:23 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 22:30:55 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_sa(t_benchmark *benchmark)
{
	t_list	*n1;
	t_list	*n2;

	if (!(ft_lstsize(benchmark->index_a) > 1))
		return ;
	n1 = ft_pop_first(&benchmark->index_a);
	n2 = ft_pop_first(&benchmark->index_a);
	ft_lstadd_front(&benchmark->index_a, n1);
	ft_lstadd_front(&benchmark->index_a, n2);
}

void	ft_sb(t_benchmark *benchmark)
{
	t_list	*n1;
	t_list	*n2;

	if (!(ft_lstsize(benchmark->index_b) > 1))
		return ;
	n1 = ft_pop_first(&benchmark->index_b);
	n2 = ft_pop_first(&benchmark->index_b);
	ft_lstadd_front(&benchmark->index_b, n1);
	ft_lstadd_front(&benchmark->index_b, n2);
}

void	ft_ss(t_benchmark *benchmark)
{
	t_list	*n1;
	t_list	*n2;

	if (!(ft_lstsize(benchmark->index_a) > 1) || \
		!(ft_lstsize(benchmark->index_b) > 1))
		return ;
	n1 = ft_pop_first(&benchmark->index_a);
	n2 = ft_pop_first(&benchmark->index_a);
	ft_lstadd_front(&benchmark->index_a, n1);
	ft_lstadd_front(&benchmark->index_a, n2);
	n1 = ft_pop_first(&benchmark->index_b);
	n2 = ft_pop_first(&benchmark->index_b);
	ft_lstadd_front(&benchmark->index_b, n1);
	ft_lstadd_front(&benchmark->index_b, n2);
}
