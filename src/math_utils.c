/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acuevas <acuevas@student.42madrid.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 21:56:56 by acuevas           #+#    #+#             */
/*   Updated: 2026/12/01 02:29:38 by acuevas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		Returns the integer square root of the given number, rounded down.

	Args:
		unsigned int number: value whose square root is calculated
*/

unsigned int	ft_sqrt(unsigned int number)
{
	unsigned int	nb;

	nb = 0;
	while (nb * nb <= number)
		nb++;
	return (nb - 1);
}

/*
	Description:
		Calculates the disorder of the given list by traversing it and
		determining the number of incorrect positions through the comparison
		of nodes. The total value represents the sum of all comparisons
		performed between the nodes.
	Args:
		t_list *list: A list
*/

unsigned int	ft_compute_disorder(t_list *list)
{
	unsigned int	mistakes;
	unsigned int	total;
	t_list			*node_i;
	t_list			*node_j;

	if (list == NULL || list->next == NULL)
		return (0);
	mistakes = 0;
	total = 0;
	node_i = list;
	while (node_i->next)
	{
		node_j = node_i->next;
		while (node_j)
		{
			total += 1;
			if (*(unsigned int *)node_i->content > \
				*(unsigned int *)node_j->content)
				mistakes += 1;
			node_j = node_j->next;
		}
		node_i = node_i->next;
	}
	return (mistakes * 10000 / total);
}
