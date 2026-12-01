/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   front_last_utils_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:43:56 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 22:30:39 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_ra(t_benchmark *benchmark)
{
	t_list	*node;

	if (!(ft_lstsize(benchmark->index_a) > 1))
		return ;
	node = ft_pop_first(&benchmark->index_a);
	ft_lstadd_back(&benchmark->index_a, node);
}

void	ft_rb(t_benchmark *benchmark)
{
	t_list	*node;

	if (!(ft_lstsize(benchmark->index_b) > 1))
		return ;
	node = ft_pop_first(&benchmark->index_b);
	ft_lstadd_back(&benchmark->index_b, node);
}

void	ft_rr(t_benchmark *benchmark)
{
	t_list	*node;

	if (!(ft_lstsize(benchmark->index_a) > 1) || \
		!(ft_lstsize(benchmark->index_b) > 1))
		return ;
	node = ft_pop_first(&benchmark->index_a);
	ft_lstadd_back(&benchmark->index_a, node);
	node = ft_pop_first(&benchmark->index_b);
	ft_lstadd_back(&benchmark->index_b, node);
}
