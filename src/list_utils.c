/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 23:36:05 by acuevas           #+#    #+#             */
/*   Updated: 2026/12/01 18:22:25 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		The 'pop_node' function deletes the specific node,
		links the list, and returns the extracted node.

	Args:
		t_list **list: original list
		t_list *node: node to delete

	Return:
		t_list: node deleted
*/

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

/*
	Description:
		The 'pop_last' function extracts the last node from the list and
		returns it, using pop_node and ft_lstlast, which are implemented
		in LIBFT.

	Args:
		t_list **list: original list

	Return: 
		t_list: node returned
*/

t_list	*ft_pop_last(t_list **list)
{
	if (list == NULL || *list == NULL)
		return (NULL);
	return (ft_pop_node(list, ft_lstlast(*list)));
}

/*
	Description:
		The 'pop_first' function extracts the first element from the list and
		returns that element, using pop_node.

	Args:
		t_list **list: original list

	Return: 
		t_list: node returned
*/

t_list	*ft_pop_first(t_list **list)
{
	if (list == NULL || *list == NULL)
		return (NULL);
	return (ft_pop_node(list, *list));
}

/*
	Description:
		Reduces a list to a node.

	Args:
		t_list *list: list
		t_list *(*f)(t_list *, t_list *): slimming function

	Return: 
		t_list: reduced node
*/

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

/*
	Description:
		Return 1 if the value is in the list, else, 0.

	Args:
		t_list *list: list
		void *value: value

	Return: 
		t_list: node founded
*/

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
