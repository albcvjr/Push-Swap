/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   query_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acuevas <acuevas@student.42madrid.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 20:45:49 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 03:10:09 by acuevas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		The 'ft_min' function, returns the minimum node.

	Args:
		t_list *ret: node
		t_list *node: node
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
		The 'ft_max' function, returns the maximum node.

	Args:
		t_list *ret: node
		t_list *node: node
*/

t_list	*ft_max(t_list *ret, t_list *node)
{
	if (!ret)
		return (node);
	if (*((unsigned int *)ret->content) > *((unsigned int *)node->content))
		return (ret);
	return (node);
}
