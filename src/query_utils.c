/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   query_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acuevas <acuevas@student.42madrid.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 20:45:49 by dbenjume          #+#    #+#             */
/*   Updated: 2026/11/30 22:54:07 by acuevas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		Return the minimum node

	Args:
		t_list *node1: node 1
		t_list *node2: node 2
*/
t_list	*ft_min(t_list *ret, t_list *node)
{
	if (!ret)
		return (node);
	if (*((unsigned int *)ret->content) < *((unsigned int *)node->content))
		return (ret);
	return (node);
}

/*
	Description:
		Return the maximum node

	Args:
		t_list *node1: node 1
		t_list *node2: node 2
*/
t_list	*ft_max(t_list *ret, t_list *node)
{
	if (!ret)
		return (node);
	if (*((unsigned int *)ret->content) > *((unsigned int *)node->content))
		return (ret);
	return (node);
}
