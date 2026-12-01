/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acuevas <acuevas@student.42madrid.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 20:28:25 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 02:27:33 by acuevas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		Parses the input, selects and runs a sorting strategy, and frees the
		benchmark data before exiting.

	Args:
		int argc: number of command-line arguments
		char **argv: command-line arguments
*/

int	main(int argc, char **argv)
{
	t_benchmark	benchmark;
	int			i;

	ft_init_benchmark(&benchmark);
	i = 1;
	while (i < argc)
	{
		if (!ft_update_benchmark(argv[i++], &benchmark))
		{
			ft_clear_benchmark(&benchmark);
			ft_printfe(ERROR_MSG);
			return (1);
		}
	}
	ft_calculate_benchmark(&benchmark);
	benchmark.sort(&benchmark);
	if (benchmark.show_benchmark)
		ft_print_benchmark(&benchmark);
	ft_clear_benchmark(&benchmark);
	return (0);
}
