/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 23:36:05 by acuevas           #+#    #+#             */
/*   Updated: 2026/12/01 18:38:44 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_list	*ft_pop_node(t_list **list, t_list *node)
{
	t_list	*current;
	t_list	*previous;

	if (list == NULL || *list == NULL || node == NULL)
		return (NULL);
	if (node == *list)
	{
		*list = node->next;
		node->next = NULL;
		return (node);
	}
	current = *list;
	while (current != NULL && current != node)
	{
		previous = current;
		current = current->next;
	}
	if (current == NULL)
		return (NULL);
	previous->next = node->next;
	node->next = NULL;
	return (node);
}

t_list	*ft_pop_last(t_list **list)
{
	if (list == NULL || *list == NULL)
		return (NULL);
	return (ft_pop_node(list, ft_lstlast(*list)));
}

t_list	*ft_pop_first(t_list **list)
{
	if (list == NULL || *list == NULL)
		return (NULL);
	return (ft_pop_node(list, *list));
}

t_list	*ft_lstreduce(t_list *list, t_list *(*f)(t_list *, t_list *))
{
	t_list	*ret;
	t_list	*iter;

	ret = NULL;
	iter = list;
	while (iter)
	{
		ret = f(ret, iter);
		iter = iter->next;
	}
	return (ret);
}

t_list	*ft_isinlst(t_list *list, void *value)
{
	t_list	*iter;

	iter = list;
	while (iter)
	{
		if (*(unsigned int *)iter->content == *(unsigned int *)value)
			return (iter);
		iter = iter->next;
	}
	return (NULL);
}
