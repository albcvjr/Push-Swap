/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algorithms.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 21:46:40 by dbenjume          #+#    #+#             */
/*   Updated: 2026/11/24 19:18:47 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* 
	Descripcion:
		La funcion ft_selection_sort ordena los datos de el benchmark->stack_a
		en benchmark->stack_a usando benchmark->stack_b como apoyo,
		tiene una complegidad de O(n * n).
	
	Args:
		t_benchmark *benchmark: datos del benchmark
*/
int	ft_selection_sort(t_benchmark *benchmark)
{
	ft_pb(benchmark);
	return (1);
}

/* 
	Descripcion:
		La funcion ft_selection_sort ordena los datos de el benchmark->stack_a
		en benchmark->stack_a usando benchmark->stack_b como apoyo,
		tiene una complegidad de O(n * sqrt(n)).
	
	Args:
		t_benchmark *benchmark: datos del benchmark
*/
int	ft_buket_sort(t_benchmark *benchmark)
{
	ft_pb(benchmark);
	ft_pb(benchmark);
	return (1);
}

/* 
	Descripcion:
		La funcion ft_selection_sort ordena los datos de el benchmark->stack_a
		en benchmark->stack_a usando benchmark->stack_b como apoyo,
		tiene una complegidad de O(n log n).
	
	Args:
		t_benchmark *benchmark: datos del benchmark
*/
int	ft_radix_sort(t_benchmark *benchmark)
{
	ft_pb(benchmark);
	ft_pb(benchmark);
	ft_pb(benchmark);
	return (1);
}
