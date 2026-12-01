/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_utils_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:43:35 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 22:32:06 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_pa(t_benchmark *benchmark)
{
	t_list	*node;

	if (!(ft_lstsize(benchmark->index_b) > 0))
		return ;
	node = ft_pop_first(&benchmark->index_b);
	ft_lstadd_front(&benchmark->index_a, node);
}

void	ft_pb(t_benchmark *benchmark)
{
	t_list	*node;

	if (!(ft_lstsize(benchmark->index_a) > 0))
		return ;
	node = ft_pop_first(&benchmark->index_a);
	ft_lstadd_front(&benchmark->index_b, node);
}
