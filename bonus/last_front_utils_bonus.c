/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_front_utils_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:43:57 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 22:30:44 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_rra(t_benchmark *benchmark)
{
	t_list	*node;

	if (!(ft_lstsize(benchmark->index_a) > 1))
		return ;
	node = ft_pop_last(&benchmark->index_a);
	ft_lstadd_front(&benchmark->index_a, node);
}

void	ft_rrb(t_benchmark *benchmark)
{
	t_list	*node;

	if (!(ft_lstsize(benchmark->index_b) > 1))
		return ;
	node = ft_pop_last(&benchmark->index_b);
	ft_lstadd_front(&benchmark->index_b, node);
}

void	ft_rrr(t_benchmark *benchmark)
{
	t_list	*node;

	if (!(ft_lstsize(benchmark->index_a) > 1) || \
		!(ft_lstsize(benchmark->index_b) > 1))
		return ;
	node = ft_pop_last(&benchmark->index_a);
	ft_lstadd_front(&benchmark->index_a, node);
	node = ft_pop_last(&benchmark->index_b);
	ft_lstadd_front(&benchmark->index_b, node);
}
