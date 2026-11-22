/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 19:00:37 by dbenjume          #+#    #+#             */
/*   Updated: 2026/11/22 20:27:58 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include "ft_printf.h"

typedef struct s_benchmark
{
	size_t	disorder;
	char	*strategy;
	char	*complexety;
	size_t	sa;
	size_t	sb;
	size_t	ss;
	size_t	pa;
	size_t	pb;
	size_t	ra;
	size_t	rb;
	size_t	rr;
	size_t	rra;
	size_t	rrb;
	size_t	rrr;
}	t_benchmark;

t_list	*pop_last(t_list **list);
t_list	*pop_first(t_list **list);
t_list	*pop_node(t_list **list, t_list *node);
int		compute_disorder(t_list *list);
void	sa(t_list *la, t_list *lb, t_benchmark benchmark);
void	sb(t_list *la, t_list *lb, t_benchmark benchmark);
void	ss(t_list *la, t_list *lb, t_benchmark benchmark);
void	pa(t_list *la, t_list *lb, t_benchmark benchmark);
void	pb(t_list *la, t_list *lb, t_benchmark benchmark);
void	ra(t_list *la, t_list *lb, t_benchmark benchmark);
void	rb(t_list *la, t_list *lb, t_benchmark benchmark);
void	rr(t_list *la, t_list *lb, t_benchmark benchmark);
void	rra(t_list *la, t_list *lb, t_benchmark benchmark);
void	rrb(t_list *la, t_list *lb, t_benchmark benchmark);
void	rrr(t_list *la, t_list *lb, t_benchmark benchmark);
void	rrr(t_list *la, t_list *lb, t_benchmark benchmark);
void	selection_sort(t_list *la, t_list *lb, t_benchmark benchmark);
void	buket_sort(t_list *la, t_list *lb, t_benchmark benchmark);
void	radix_sort(t_list *la, t_list *lb, t_benchmark benchmark);

#endif
